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

See the [MD logger guide](docs/md/md_logger.md) and [MD session storage guide](docs/md/md_session_store.md).
<!-- repo-description:end -->

## Licensing

The market-data components use the [Sustainable Use License 1.0](LICENSE).
The shared build kit and the scaffold files listed in [project_license.json](project_license.json)
retain their [MIT license](cmake/kit/LICENSE).

## Build

Install the tools listed in [docs/kit/build.md](docs/kit/build.md#toolchain), then:

```bash
./bootstrap.sh                   # fresh builds, tests and checks for every preset but release
cmake --workflow --preset dev    # configure, build and test one preset
```

Everyday commands, the presets and what bootstrap checks: [docs/kit/build.md](docs/kit/build.md).

## Docs

Agents start at [AGENTS.md](AGENTS.md), people at [docs/](docs/README.md). Adding a library, an
app, tests or a dependency: [docs/kit/howto.md](docs/kit/howto.md). Releases: [CHANGELOG.md](CHANGELOG.md).
