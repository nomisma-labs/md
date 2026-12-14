// SPDX-FileCopyrightText: 2026 Alexey Tkachenko
// SPDX-License-Identifier: LicenseRef-Sustainable-Use-1.0

#include <json_config/config.h>

import std;
import nom.app;
import nom.core;
import nom.md;

namespace
{
    struct capture_config
    {
        nom::md_sink_config md_sink;

        auto validate() const
        {
            return md_sink.validate();
        }
    };
    NOM_JCONFIG(capture_config, md_sink)

    struct capture : nom::assembly<capture, nom::config_owner, nom::md_sink>
    {
        using config = capture_config;
        struct custom_traits : nom::event_suppressors
        {
            using suppressed_requests =
                nom::type_list<nom::event::app_start, nom::event::app_health_check, nom::event::app_stop>;
            using suppressed_responses = nom::type_list<nom::event::app_failed>;
        };
    };

    struct test_directory
    {
        std::filesystem::path path = std::filesystem::temp_directory_path() /
                                     std::format("nom_md_usage_{}_{}", nom::clock::ts(), std::random_device{}());

        test_directory()
        {
            if (!std::filesystem::create_directory(path))
                throw std::runtime_error("Could not create the test directory");
        }

        ~test_directory()
        {
            std::error_code error;
            std::filesystem::remove_all(path, error);
        }
    };
} // namespace

int main()
{
    const test_directory directory;
    capture_config config;
    config.md_sink.md_logger.store.folder_prefix = (directory.path / "capture").string();
    config.md_sink.md_logger.store.compression = {false};

    nom::init_logger(nom::main_logger);
    nom::relay<capture> app(config);
    app.request(nom::event::app_start{});
    app.respond(nom::event::market_data{.recv_ts = nom::clock::from_ts(1), .payload = "quote"});
    app.request(nom::event::app_health_check{});
    app.request(nom::event::app_stop{});

    const std::filesystem::directory_iterator session(directory.path);
    if (session == std::filesystem::directory_iterator{} ||
        !std::filesystem::is_regular_file(session->path() / "meta/config.json"))
        return 1;
    std::ifstream records(session->path() / "19700101-00.dat");
    std::string line;
    return std::getline(records, line) && line == "1 quote" ? 0 : 1;
}
