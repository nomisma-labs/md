// SPDX-FileCopyrightText: 2026 Alexey Tkachenko
// SPDX-License-Identifier: LicenseRef-Sustainable-Use-1.0

export module nom.md:market_data;

import std;
import nom.core;

export namespace nom::event
{
    // The payload is borrowed for synchronous delivery. Loggers copy it before returning.
    struct market_data
    {
        clock::time_point recv_ts;
        std::string_view payload;
    };
} // namespace nom::event
