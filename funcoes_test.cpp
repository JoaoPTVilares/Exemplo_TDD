#define CATCH_CONFIG_MAIN   // diz ao Catch2 para criar o main()
#include "catch.hpp"
#include "soma.h" // onde está a função soma()
#include "soma.cpp" // onde está a função soma()

TEST_CASE("Testes à função soma") {
    REQUIRE(soma(2, 3) == 5);
    REQUIRE(soma(-1, 1) == 0);
    REQUIRE(soma(0, 0) == 0);
}
