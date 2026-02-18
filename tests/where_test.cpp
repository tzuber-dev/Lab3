#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/where.hpp"


int findfunction(const std::string& field1, char value);

int findfunction(const std::string& field2, const std::string& val);

TEST_CASE( "Find character in the string" ) {
    REQUIRE(findfunction("The quick brown fox", 'e') == 2);

    REQUIRE(findfunction("The quick brown fox", ' ') == 3);

    REQUIRE(findfunction("The quick brown fox", 'c') == 19);

    REQUIRE(findfunction("The quick brown fox", 'y') == -1);
}


TEST_CASE("Find substring in the string") {
    REQUIRE(findfunction("The quick brown fox", "e") == 2);
    REQUIRE(findfunction("The quick brown fox", "fox") == 16);
    REQUIRE(findfunction("The quick brown fox", "") == 0);
    REQUIRE(findfunction("The quick brown fox", "The") == 0);
    REQUIRE(findfunction("The quick brown fox", "quick") == 4);
    REQUIRE(findfunction("The quick brown fox", "quiet") == -1);
}
