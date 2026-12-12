# Changelog

Notable changes to this repo. The format follows [Keep a Changelog][format],
and versions follow [Semantic Versioning][semver]; how to release:
[docs/kit/build.md][versioning].

## [Unreleased]

## [0.4.4] - 2026-12-13

- Move Markdown link definitions to the end of each document and sync the shared kit from
  `cmake_template` v0.14.3.
- Pin `base` v0.11.1.

## [0.4.3] - 2026-12-09

- Use `base` v0.11.0 for source and installed-package consumers. This release of `base` groups its public macro headers under `nom::base_headers`.

## [0.4.2] - 2026-12-09

- Use `base` v0.10.0 for source and installed-package consumers.

## [0.4.1] - 2026-12-02

- Use `base` v0.9.0 for source and installed-package consumers.

## [0.4.0] - 2026-12-02

- Map `nom::cfg_path` to TOML strings with `base` v0.8.0.

## [0.3.0] - 2026-12-02

- Map `nom::config_path` fields to TOML strings, with home-prefix expansion on read.

## [0.2.3] - 2026-12-02

- Pin `base` v0.7.1 and use its 0.7 package for installed consumers.

## [0.2.2] - 2026-11-24

- Support CMake 4.5 native `import std` and retain CMake 4.4 support through cmake_template v0.14.1.
- Update dependency pins to base v0.6.1.

## [0.2.1] - 2026-11-12

### Changed

- Pin `base v0.6.0` from its new repository history. Public APIs and runtime behavior
  are unchanged; recursive checkouts use the current base release.

## [0.2.0] - 2026-11-11

### Changed

- License project-owned code and documentation under MIT, retaining
  Alexey Tkachenko's copyright. Third-party dependencies retain their own licenses.
- Synchronize cmake_template v0.14.0 and record the repository license policy;
  the shared kit retains MIT independently of the project selection.
- Include the project license in installed artifacts alongside the applicable
  toolchain and dependency notices.
- Update internal dependency pins to `base v0.5.0`.

## [0.1.0] - 2026-11-08

- Add the tcfg section language and `tcfggen.py`, with inheritance, literal imports,
  fragment pointers, merge/delete/override instructions, and generation/runtime variables.
- Add TOML 1.0 value validation shared by the Python tooling and C++ runtime,
  preserving date/time categories and normalizing fractional seconds to microseconds.
- Add `nom.toml_config`, `NOM_TCONFIG`, and `NOM_TCONFIG_ENUM` mappings with common
  `base` config types, checked numbers, nested defaults, optional members, containers,
  custom converters, and nested error pointers.
- Add application config discovery, command-line parsing, runtime substitution,
  ordered overrides, root validation, and full/view/silent config checks.
- Add CMake collection/generation/test/install workflows and shell config-path helpers.
- Add three runnable examples and source/installed consumer tests, including
  compile-time rejection of unsupported config members.
- Synchronize the shared build kit with `cmake_template v0.13.0`.

[format]: https://keepachangelog.com/en/1.1.0/
[semver]: https://semver.org
[versioning]: docs/kit/build.md#versioning
