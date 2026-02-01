// test file - do not modify
#define CATCH_CONFIG_MAIN
#include "catch.hpp"

#include "rectangle.h"

TEST_CASE("Rectangle: default constructor"){
    Rectangle r; // defaults

    REQUIRE(r.getLength() == Approx(0.0f));
    REQUIRE(r.getWidth()  == Approx(0.0f));
    REQUIRE(r.getArea()   == Approx(0.0f));
}

TEST_CASE("Rectangle: constructor") {
    Rectangle r(4.5f, 3.0f);

    REQUIRE(r.getLength() == Approx(4.5f));
    REQUIRE(r.getWidth()  == Approx(3.0f));
    REQUIRE(r.getArea()   == Approx(13.5f));
}