# SPDX-FileCopyrightText: 2026 Alexey Tkachenko
# SPDX-License-Identifier: LicenseRef-Sustainable-Use-1.0

nom_lib(md IMPORT_STD
    MODULES md.cppm market_data.cppm md_logger.cppm md_session_store.cppm md_sink.cppm
    SOURCES md_logger.cpp md_session_store.cpp
    PUBLIC_DEPS nom::app nom::core
    PRIVATE_DEPS Boost::headers Threads::Threads)

nom_install_package(TARGETS md DEPENDENCIES "app 0.1.10" "nom_core 0.9.1" Boost Threads)
