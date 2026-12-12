# TOML application config library

Start with the [introduction][intro] for the basic config workflow, C++ application
integration, and structured configs. The guides below cover each part in more detail.

**tcfg** is TOML based app config language described in [tcfg.md][tcfg]

TOML app config framework has 4 components supporting various config related workflows:

1. [Python config generator: tcfggen.py][generation];
1. [Build system integration][build-integration] : config collector and generator integration
1. [C++ config loader and app config resolution][binding];
1. [TOML/C++ mapping][mapping];

Implementation status and open design decisions are recorded in [TODO.md][todo].

## Implementation notes

- [Config types][config-types] — common types and their CMake integration, owned by `base`.
- [toml11 implementation][toml11-implementation] — TOML mapping and conversion details.
- [Config types and serialization dependencies][config-design] — separation of common C++ config data from TOML mapping.

## Learning by example

Each example includes its own build, usage, and test instructions.

- [md_capture][md-capture] — the comprehensive configuration from [tcfg.md][complete-example].
- [config_workflow_example][workflow-example] — the full build, generation, loading, testing, packaging, and installation workflow.
- [config_args_example][args-example] — application arguments alongside config arguments, using Boost.Program_options.
- [Consumer tests][consumer] — using the library from source and as an installed C++ package.

[intro]: intro.md
[tcfg]: tcfg.md
[generation]: config_generation.md
[build-integration]: build_system_integration.md
[binding]: app_config_binding.md
[mapping]: toml_cpp_mapping.md
[todo]: ../../TODO.md
[config-types]: https://github.com/nomisma-labs/base/blob/master/docs/base/config_types.md
[toml11-implementation]: toml11_implementation.md
[config-design]: https://github.com/nomisma-labs/base/blob/master/docs/base/config_types_design.md
[md-capture]: ../../apps/md_capture/README.md
[complete-example]: tcfg.md#complete-example
[workflow-example]: ../../apps/config_workflow_example/README.md
[args-example]: ../../apps/config_args_example/README.md
[consumer]: ../../tests/integration/library_usage/README.md
