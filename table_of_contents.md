# Market data recording documentation

<!-- SPDX-FileCopyrightText: 2026 Alexey Tkachenko -->
<!-- SPDX-License-Identifier: LicenseRef-Sustainable-Use-1.0 -->

The [market data sink](src/md/md_sink.cppm) receives messages during an application run. The
[logger](src/md/md_logger.cppm) copies them into a queue, and a writer thread sends batches
to the [session store](src/md/md_session_store.cppm). The resulting index tells a reader
which files belong to the run.

## Proposed reading order

| Topic | Question to answer | Starting points |
| --- | --- | --- |
| [Recording a session](#recording-a-session) | Where does an application hand off a received message? | [Component overview](README.md), [Documentation index](docs/README.md) |
| [Message ownership](#message-ownership) | When can the producer reuse its buffer, and how does it learn about a failed write? | [Logger implementation](docs/md/md_logger.md) |
| [Files and metadata](#files-and-metadata) | When does an hourly file close and which index fields can a reader rely on? | [Session storage](docs/md/md_session_store.md) |

For release notes and contributor instructions, see
[Repository reference](#repository-reference). The [shared kit](#shared-kit) covers
building, testing and maintaining a Nomisma project.

## Proposed changes to the structure

- Link the
  [session index description](docs/md/md_session_store.md#session-metadata-and-processing)
  to the [writer failure rules](docs/md/md_logger.md#write-failures). Readers investigating
  an open entry need to know both when the store finalizes a file and how the logger reports
  a failed write.

## Current table of contents

Each document appears under one topic. Its section links follow the original order and
nesting.

### Recording a session

#### [md](README.md)

Divides the recording work among the sink, logger and store. Use the module and package
names here to connect them to an application.

- [Licensing](README.md#licensing)
- [Build](README.md#build)
- [Docs](README.md#docs)

#### [Documentation](docs/README.md)

Directs questions about the producer and writer to the logger guide and questions about
files and metadata to the store guide.

### Message ownership

#### [MD logger implementation guide](docs/md/md_logger.md)

Follows a message from the producer through the queue and pending buffer to the writer
thread. The shutdown and failure rules explain what a successful call to the logger
guarantees.

- [First use](docs/md/md_logger.md#first-use)
- [Configuration](docs/md/md_logger.md#configuration)
- [Queue and thread ownership](docs/md/md_logger.md#queue-and-thread-ownership)
- [Text and file handling](docs/md/md_logger.md#text-and-file-handling)
- [Write failures](docs/md/md_logger.md#write-failures)
- [Verification](docs/md/md_logger.md#verification)

### Files and metadata

#### [Market-data session storage](docs/md/md_session_store.md)

Shows how the store creates a session directory, rotates files by receive hour and publishes
the index. Check this guide when interpreting an open entry, a skipped hour or the
uncompressed byte count of a gzip file.

- [Store configuration](docs/md/md_session_store.md#store-configuration)
- [Session metadata and processing](docs/md/md_session_store.md#session-metadata-and-processing)

### Repository reference

#### [Changelog](CHANGELOG.md)

Records changes to the recording interfaces, storage behavior and application dependencies
by release.

- [Unreleased](CHANGELOG.md#unreleased)
- [0.2.5 - 2026-12-24](CHANGELOG.md#025---2026-12-24)
- [0.2.4 - 2026-12-24](CHANGELOG.md#024---2026-12-24)
- [0.2.3 - 2026-12-22](CHANGELOG.md#023---2026-12-22)
- [0.2.2 - 2026-12-20](CHANGELOG.md#022---2026-12-20)
- [0.2.1 - 2026-12-16](CHANGELOG.md#021---2026-12-16)
- [0.1.4 - 2026-12-13](CHANGELOG.md#014---2026-12-13)
- [0.1.3 - 2026-12-10](CHANGELOG.md#013---2026-12-10)
- [0.1.2 - 2026-12-09](CHANGELOG.md#012---2026-12-09)
- [0.1.1 - 2026-12-09](CHANGELOG.md#011---2026-12-09)
- [0.1.0 - 2026-12-08](CHANGELOG.md#010---2026-12-08)

#### [AGENTS.md](AGENTS.md)

Records how the sink uses application events and how the logger hands messages from a
serialized producer to the session store.

#### [CLAUDE.md](CLAUDE.md)

Directs Claude to the same repository instructions so contributors maintain one set of
rules.

### Shared kit

#### [Shared docs](docs/kit/README.md)

Indexes the guides shared across Nomisma projects. Start here for questions about the build
system or repository layout.

#### [Build](docs/kit/build.md)

Explains the toolchain, presets, tests and installation steps. Use it to reproduce a build
or investigate a failed check.

- [Commands](docs/kit/build.md#commands)
- [Toolchain](docs/kit/build.md#toolchain)
- [Python environment](docs/kit/build.md#python-environment)
  - [Native Python wheels](docs/kit/build.md#native-python-wheels)
- [Presets](docs/kit/build.md#presets)
- [Selecting apps by preset](docs/kit/build.md#selecting-apps-by-preset)
- [compile_commands.json](docs/kit/build.md#compile_commandsjson)
- [The CMake kit](docs/kit/build.md#the-cmake-kit)
- [Dependencies](docs/kit/build.md#dependencies)
- [App configuration collection](docs/kit/build.md#app-configuration-collection)
- [Modules](docs/kit/build.md#modules)
- [Tests](docs/kit/build.md#tests)
- [Install and use](docs/kit/build.md#install-and-use)
- [Versioning](docs/kit/build.md#versioning)
- [Checks and CI](docs/kit/build.md#checks-and-ci)
- [Git hooks](docs/kit/build.md#git-hooks)

#### [Conventions](docs/kit/conventions.md)

Sets the names and locations of C++ declarations, source files, modules and CMake targets.

- [C++ identifiers](docs/kit/conventions.md#c-identifiers)
- [Files, directories, includes, modules, tests](docs/kit/conventions.md#files-directories-includes-modules-tests)
- [CMake names](docs/kit/conventions.md#cmake-names)
- [Enforcement](docs/kit/conventions.md#enforcement)

#### [How to add code](docs/kit/howto.md)

Gives step-by-step instructions for adding code, dependencies and tests, then preparing a
release.

- [A library](docs/kit/howto.md#a-library)
- [A module](docs/kit/howto.md#a-module)
- [An app](docs/kit/howto.md#an-app)
- [A unit test suite](docs/kit/howto.md#a-unit-test-suite)
- [Library usage integration tests](docs/kit/howto.md#library-usage-integration-tests)
- [A Python package](docs/kit/howto.md#a-python-package)
- [A dependency](docs/kit/howto.md#a-dependency)
- [An experiment](docs/kit/howto.md#an-experiment)
- [A release](docs/kit/howto.md#a-release)

#### [CMake kit](cmake/kit/README.md)

Documents the CMake helpers and their arguments. Consult it when declaring targets or
exporting a package.

#### [tools/kit](tools/kit/README.md)

Lists the checks, Git hooks and maintenance scripts and explains when to run each one.

#### [Agent rules](docs/kit/agents.md)

Defines the common build, editing and verification rules that each repository imports into
its agent instructions.

- [Build and test](docs/kit/agents.md#build-and-test)
- [Layout](docs/kit/agents.md#layout)
- [Adding code](docs/kit/agents.md#adding-code)
- [Rules](docs/kit/agents.md#rules)

#### [New repos from the template](docs/kit/new_repo.md)

Walks maintainers through creating a project, choosing its license and synchronizing shared
files with the template.

- [How the feature works](docs/kit/new_repo.md#how-the-feature-works)
- [One-time setup](docs/kit/new_repo.md#one-time-setup)
- [Creating a repo](docs/kit/new_repo.md#creating-a-repo)
- [Licensing](docs/kit/new_repo.md#licensing)
  - [Test creation locally](docs/kit/new_repo.md#test-creation-locally)
- [Per-repo settings](docs/kit/new_repo.md#per-repo-settings)
- [Keeping repos in sync](docs/kit/new_repo.md#keeping-repos-in-sync)

#### [License choices](tools/kit/licenses/README.md)

Explains which notices apply to the shared kit and project code. Check the
[project policy](project_license.json) and [repository license](LICENSE) for this checkout.
