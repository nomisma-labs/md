# md

<!-- repo-description:begin -->
`nom.md` provides three C++ components for recording market data.

| Component | Responsibility |
| --- | --- |
| `nom::md_sink` | Handles application lifecycle events and passes received market data to the logger. |
| `nom::md_logger` | Copies messages from one serialized producer and drains them on a writer thread. |
| `nom::md_session_store` | Creates a session folder, writes UTC-hour files and maintains their index. |

Link `nom::md` and use `import nom.md;`. The package is available to CMake consumers through
`find_package(md CONFIG REQUIRED)`. The sink uses lifecycle events from `nom.app`.

See the [MD logger guide][md-logger] and [MD session storage guide][md-session-store].
<!-- repo-description:end -->

## Licensing

The market-data components use the [Sustainable Use License 1.0][license].
The shared build kit and the scaffold files listed in [project_license.json][policy]
retain their [MIT license][mit].

## Build

Install the tools listed in [docs/kit/build.md][toolchain], then:

```bash
./bootstrap.sh                   # fresh builds, tests and checks for every preset but release
cmake --workflow --preset dev    # configure, build and test one preset
```

Everyday commands, the presets and what bootstrap checks: [docs/kit/build.md][build].

## Docs

Agents start at [AGENTS.md][agents], people at [docs/][docs]. Adding a library, an
app, tests or a dependency: [docs/kit/howto.md][guide]. Releases: [CHANGELOG.md][changelog].

[md-logger]: docs/md/md_logger.md
[md-session-store]: docs/md/md_session_store.md
[license]: LICENSE
[policy]: project_license.json
[mit]: cmake/kit/LICENSE
[toolchain]: docs/kit/build.md#toolchain
[build]: docs/kit/build.md
[agents]: AGENTS.md
[docs]: docs/README.md
[guide]: docs/kit/howto.md
[changelog]: CHANGELOG.md
