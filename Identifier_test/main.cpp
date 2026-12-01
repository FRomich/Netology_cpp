#include <iostream>

#include <catch2/catch_session.hpp>
#include <catch2/catch_test_macros.hpp>

#include <Identifier.h>

TEST_CASE("GenerateNextIdentifier")
{
    Identifier identifier;

    SECTION("Invalid format")
    {
        REQUIRE_THROWS_AS(identifier.GenerateNextIdentifier(""), std::invalid_argument);
        REQUIRE_THROWS_AS(identifier.GenerateNextIdentifier("A"), std::invalid_argument);
        REQUIRE_THROWS_AS(identifier.GenerateNextIdentifier("1A"), std::invalid_argument);
        REQUIRE_THROWS_AS(identifier.GenerateNextIdentifier("A1-"), std::invalid_argument);
        REQUIRE_THROWS_AS(identifier.GenerateNextIdentifier("-A1"), std::invalid_argument);
        REQUIRE_THROWS_AS(identifier.GenerateNextIdentifier("A1--B2"), std::invalid_argument);
        REQUIRE_THROWS_AS(identifier.GenerateNextIdentifier("A1B2"), std::invalid_argument);
    }

    SECTION("Maximum length")
    {
        REQUIRE_THROWS_AS(
            identifier.GenerateNextIdentifier("Z9-Z9-Z9-Z9-Z9-Z9-Z9-Z9-Z9-Z9"),
            std::overflow_error
        );
    }

    SECTION("Valid identifiers")
    {
        REQUIRE_NOTHROW(identifier.GenerateNextIdentifier("A1"));
        REQUIRE_NOTHROW(identifier.GenerateNextIdentifier("Z9"));
        REQUIRE_NOTHROW(identifier.GenerateNextIdentifier("A1-B2"));
        REQUIRE_NOTHROW(identifier.GenerateNextIdentifier("A1-B2-C3"));
        REQUIRE_NOTHROW(identifier.GenerateNextIdentifier(
            "A1-B2-C3-E4-H5-I6-K7-L8-N9-O1"));
    }


}

int main(int argc, char* argv[])
{
    return Catch::Session().run(argc, argv);
}
