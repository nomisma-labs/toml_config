// SPDX-FileCopyrightText: 2026 Alexey Tkachenko
// SPDX-License-Identifier: MIT

#include <toml_config/config.h>

#include <catch2/catch_test_macros.hpp>

import std;
import nom.toml_config;

namespace config_path_test
{
    struct capture_config
    {
        nom::config_path destination;
    };

    NOM_TCONFIG(capture_config, destination)
} // namespace config_path_test

TEST_CASE("TOML path fields use the C++ home-prefix expansion")
{
    const nom::config_path expected{"~/feeds/../books"};
    const auto input = nom::tcfg::parse_config("destination = '~/feeds/../books'");
    const auto config = toml::get<config_path_test::capture_config>(input);
    REQUIRE(config.destination.path == expected.path);
    const toml::value written = config;
    REQUIRE(written.at("destination").as_string() == expected.path);
}

TEST_CASE("A non-string TOML value leaves an existing configuration path intact")
{
    nom::config_path path{"capture/original.gz"};
    const toml::value invalid(17);
    REQUIRE_THROWS_AS(nom::tcfg::get_to(invalid, path), toml::type_error);
    REQUIRE(path.path == "capture/original.gz");
}
