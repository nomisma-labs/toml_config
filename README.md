# toml_config

<!-- repo-description:begin -->
**toml_config** is Nomisma's TOML configuration framework for C++ applications.
It loads settings into typed C++ structures, validates them before application
startup, and generates configuration variants from structured configs.
<!-- repo-description:end -->

Start with the [introduction][intro]: create a config file,
build and load it in your app, then explore structured configs and variants.

## Build

The C++ library uses named modules and `import std`. The supported toolchain uses
CMake 4.4.x, Ninja, GCC 16 or Clang 22, and libstdc++ 16 module sources. Follow the
[toolchain setup][toolchain] for compiler and dependency installation.
The `dev` preset uses GCC 16.

Initialize dependencies, then build the library and examples and run the fast tests:

```bash
git submodule update --init --recursive
cmake --workflow --preset dev
```

Executables are written to `build/dev/bin/`. For a fresh build with all tests,
including integration tests, run `./bootstrap.sh complete`; it recreates
`build/complete/` and runs the repository checks. The
[build guide][build] covers incremental builds, other presets,
installation, and validation across toolchains. For using `toml_config` from
another project, the [consumer example][consumer]
covers source and installed-package integration, including module setup.

## Docs

The [framework documentation][toml-config] is the main reference.
Choose a guide according to what you want to do:

| Task | Guide |
|---|---|
| Select configs, use environment variables, or override values | [Loading and application integration][binding] |
| Define C++ config types, defaults, and validation | [TOML/C++ mapping][mapping] |
| Generate, test, and install configs through CMake | [Build integration][build-integration] |
| Compose structured configs and define variants | [tcfg language][tcfg] |
| Generate TOML files or inspect available sections | [Config generation][generation] |

Examples include their own build, usage, and test instructions:

- [config_workflow_example][workflow-example]: the full generation, loading, validation, and installation workflow.
- [config_args_example][args-example]: ordinary TOML and application arguments alongside config options.
- [md_capture][md-capture]: a larger configuration with shared fragments and several variants.

See the [tools overview][tools] for the generator, reusable
Python engine, build utility, and shell helpers. Release changes are recorded in
[CHANGELOG.md][changelog]; implementation status, planned work, and open decisions
are in [TODO.md][todo].

## Platform context

`toml_config` uses Nomisma's shared build kit, maintained in `cmake_template`.
The [platform documentation][kit] describes the general build and
repository rules. Contributors can use the [conventions][conventions]
and [recipes for adding libraries, apps, tests, and dependencies][guide].

The `base` library supplies the format-independent configuration types;
toml11 provides TOML parsing and mapping, and Boost.Program_options supports argument
parsing. See the [mapping implementation notes][toml11-implementation]
for those boundaries. [json_config][json-config] is
the alternative JSON configuration framework. A project chooses one framework;
coexistence and compatibility between their tools or APIs are not requirements.

Instructions for automated contributors are in [AGENTS.md][agents].

## License

This project is licensed under [MIT][license]. Copyright belongs to Alexey Tkachenko.
The synchronized build kit retains its [MIT notice][mit]; third-party
dependencies retain their own licenses.

[intro]: docs/toml_config/intro.md
[toolchain]: docs/kit/build.md#toolchain
[build]: docs/kit/build.md
[consumer]: tests/integration/library_usage/README.md
[toml-config]: docs/toml_config/README.md
[binding]: docs/toml_config/app_config_binding.md
[mapping]: docs/toml_config/toml_cpp_mapping.md
[build-integration]: docs/toml_config/build_system_integration.md
[tcfg]: docs/toml_config/tcfg.md
[generation]: docs/toml_config/config_generation.md
[workflow-example]: apps/config_workflow_example/README.md
[args-example]: apps/config_args_example/README.md
[md-capture]: apps/md_capture/README.md
[tools]: tools/toml_config/README.md
[changelog]: CHANGELOG.md
[todo]: TODO.md
[kit]: docs/kit/README.md
[conventions]: docs/kit/conventions.md
[guide]: docs/kit/howto.md
[toml11-implementation]: docs/toml_config/toml11_implementation.md
[json-config]: https://github.com/nomisma-labs/json_config
[agents]: AGENTS.md
[license]: LICENSE
[mit]: cmake/kit/LICENSE
