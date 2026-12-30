// SPDX-FileCopyrightText: 2026 Alexey Tkachenko
// SPDX-License-Identifier: LicenseRef-Sustainable-Use-1.0

#pragma once

#include <mutex>

namespace nom::md_logger_test
{
    std::unique_lock<std::mutex> try_lock(std::mutex& mutex);
    void before_stop_lock();
} // namespace nom::md_logger_test
