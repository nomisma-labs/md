# Changelog

Notable changes to this repo. The format follows [Keep a Changelog](https://keepachangelog.com/en/1.1.0/),
and versions follow [Semantic Versioning](https://semver.org); how to release:
[docs/kit/build.md](docs/kit/build.md#versioning).

## [Unreleased]

## [0.1.0] - 2026-12-08

- Export `md_sink`, `md_logger` and `md_session_store` through the `nom.md` module and the
  `nom::md` CMake target. The sink records market data through a queued writer into indexed
  UTC-hour files with optional gzip compression.
