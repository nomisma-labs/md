# SPDX-FileCopyrightText: 2026 Alexey Tkachenko
# SPDX-License-Identifier: LicenseRef-Sustainable-Use-1.0

nom_c2test(md_logger IMPORT_STD SOURCES md_logger_test.cxx DEPS nom::md nom::core PROPERTIES TIMEOUT 30)
if(TARGET md_md_logger)
    target_link_options(md_md_logger PRIVATE -Wl,--wrap=pthread_mutex_trylock -Wl,--wrap=pthread_mutex_lock)
endif()
