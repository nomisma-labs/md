# Changelog

Notable changes to this repo. The format follows [Keep a Changelog][format],
and versions follow [Semantic Versioning][semver]; how to release:
[docs/kit/build.md][versioning].

## [Unreleased]

## [0.2.6] - 2026-12-29

- Avoid a Clang 22 crash when compiling the market data logger on macOS.
- Test queue contention and lock failures without GNU linker wrapping.
- Use `app` v0.1.10 and `nom_core` v0.9.1 for macOS builds with Clang 22.

## [0.2.5] - 2026-12-24

- Use `app` v0.1.9 with `asio_comm` v0.14.0 for shared I/O access.

## [0.2.4] - 2026-12-24

- Use `app` v0.1.8 with the event clock from `asio_comm` v0.13.0.

## [0.2.3] - 2026-12-22

- Update `app` to v0.1.7 and `nom_core` to v0.9.0 for `json_config` v0.11.0.

## [0.2.2] - 2026-12-20

- Update `app` to v0.1.6 and `nom_core` to v0.8.0 for `json_config` v0.10.0.

## [0.2.1] - 2026-12-16

- Use `app` v0.1.5 for source builds and installed packages to pick up the named timers
  from `asio_comm` v0.12.0.

## [0.1.4] - 2026-12-13

- Move Markdown link definitions to the end of each document and sync the shared kit from
  `cmake_template` v0.14.3.
- Pin `app` v0.1.4.

## [0.1.3] - 2026-12-10

- Use `app` v0.1.3, which supplies `asio_comm` v0.11.3.

## [0.1.2] - 2026-12-09

- Use `app` v0.1.2 with `nom_core` v0.7.4.

## [0.1.1] - 2026-12-09

- Use `app` v0.1.1 with `nom_core` v0.7.3.

## [0.1.0] - 2026-12-08

- Export `md_sink`, `md_logger` and `md_session_store` through the `nom.md` module and the
  `nom::md` CMake target. The sink records market data through a queued writer into indexed
  UTC-hour files with optional gzip compression.

[format]: https://keepachangelog.com/en/1.1.0/
[semver]: https://semver.org
[versioning]: docs/kit/build.md#versioning
