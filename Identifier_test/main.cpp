#include <iostream>

#include <catch2/catch_session.hpp>
#include <catch2/catch_test_macros.hpp>

#include <Identifier.h>

TEST_CASE("GenerateNextIdentifier")
{
    Identifier identifier;

    REQUIRE(identifier.GenerateNextIdentifier("A1") == "A2");
    REQUIRE(identifier.GenerateNextIdentifier("0") == "A2");
    REQUIRE(identifier.GenerateNextIdentifier("A2") == "A3");
    REQUIRE(identifier.GenerateNextIdentifier("A9") == "B1");
    REQUIRE(identifier.GenerateNextIdentifier("Z9") == "A1-A1");
    REQUIRE(identifier.GenerateNextIdentifier("A1-Z9") == "A2-A1");
    REQUIRE(identifier.GenerateNextIdentifier("A1-Z9-A1") == "A1-Z9-A2");
}

int main(int argc, char* argv[])
{
    return Catch::Session().run(argc, argv);
}
