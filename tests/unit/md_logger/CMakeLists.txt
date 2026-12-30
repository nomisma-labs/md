# SPDX-FileCopyrightText: 2026 Alexey Tkachenko
# SPDX-License-Identifier: LicenseRef-Sustainable-Use-1.0

# Compile the logger with deterministic queue contention for this test executable only.
nom_c2test(md_logger IMPORT_STD
    SOURCES md_logger_test.cxx ${PROJECT_SOURCE_DIR}/src/md/md_logger.cpp
    DEPS nom::md nom::core Boost::headers Threads::Threads PROPERTIES TIMEOUT 30)
if(TARGET md_md_logger)
    target_compile_definitions(md_md_logger PRIVATE NOM_MD_LOGGER_TEST)
    target_include_directories(md_md_logger PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
endif()
