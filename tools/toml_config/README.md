# toml_config tools

Shared build and maintenance tools live in [tools/kit][kit].

| File | Purpose | Documentation |
|---|---|---|
| [config_path.sh][config-path] | Sourceable Bash commands for selecting config search directories. | [Bash setup and commands][config-search] |
| [tcfggen.py][tcfggen] | Command-line TOML config generator and metadata listing. | [Config generation][generation] |
| [tcfg.py][tcfg-engine] | Python engine that resolves tcfg sections into application TOML in memory. | [Python API][python-api] |
| [tcfg_build.py][tcfg-build] | Utility called by CMake to manage generation plans, output ownership, and successful build records. | [Build integration][build-integration] |

`toml_codec.py` supplies the shared Python TOML value profile and deterministic writer.

Run the generator from the repository root:

```bash
python3 tools/toml_config/tcfggen.py --help
```

[kit]: ../kit/README.md
[config-path]: config_path.sh
[config-search]: ../../docs/toml_config/app_config_binding.md#selecting-search-directories-in-bash
[tcfggen]: tcfggen.py
[generation]: ../../docs/toml_config/config_generation.md
[tcfg-engine]: tcfg.py
[python-api]: ../../docs/toml_config/config_generation.md#python-api
[tcfg-build]: tcfg_build.py
[build-integration]: ../../docs/toml_config/build_system_integration.md
