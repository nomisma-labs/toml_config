# SPDX-FileCopyrightText: 2026 Alexey Tkachenko
# SPDX-License-Identifier: MIT

nom_c2test(mapping_tests IMPORT_STD SOURCES mapping_test.cxx config_path_test.cxx DEPS nom::toml_config)
