#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <iostream>
#include <string>
#include <doctest.h>
#include "Fraction.h"
using namespace std;

TEST_CASE("Test can create Fractions using two constructors") {
    Fraction f1;
    CHECK(f1.numerator == 0);
    CHECK(f1.denominator == 1);
    Fraction f2(3, 4);
    CHECK(f2.numerator == 3);
    CHECK(f2.denominator == 4);
}


TEST_CASE("Test third Fraction constructor using a string") {
    Fraction f1("3/4");
    CHECK(f1.numerator == 3);
    CHECK(f1.denominator == 4);
    Fraction f2("37/149");
    CHECK(f2.numerator == 37);
    CHECK(f2.denominator == 149);
}
/*
TEST_CASE("Test can render a Fraction as a string") {
    Fraction f1(17, 25);
    CHECK(f1.to_string() == "17/25");
    Fraction f2(-7, 11);
    CHECK(f2.to_string() == "-7/11");
}

TEST_CASE("Test Fractions are stored in lowest terms") {
    Fraction f1(6, 8);
    CHECK(f1.to_string() == "3/4");
    Fraction f2(8, 16);
    CHECK(f2.to_string() == "1/2");
}

TEST_CASE("Test gcd function") {
    CHECK(gcd(4, 14) == 2);
    CHECK(gcd(16, 12) == 4);
    CHECK(gcd(18, 27) == 9);
}

TEST_CASE("Test integer Fractions render properly") {
    Fraction f1(5, 1);
    CHECK(f1.to_string() == "5");
    Fraction f2(18, 3);
    CHECK(f2.to_string() == "6");
}

TEST_CASE("Test can construct Fraction from integer") {
    Fraction f1(5);
    CHECK(f1.numerator == 5);
    CHECK(f1.denominator == 1);
    Fraction f2(42);
    CHECK(f2.numerator == 42);
    CHECK(f2.denominator == 1);
}

TEST_CASE("Test string constructor with integers") {
    Fraction f1("15");
    CHECK(f1.numerator == 15);
    CHECK(f1.denominator == 1);
    Fraction f2("42");
    CHECK(f2.numerator == 42);
    CHECK(f2.denominator == 1);
}

TEST_CASE("Test comparison operators for Fractions") {
    Fraction f1(1, 4);
    Fraction f2(3, 4);
    Fraction f3(2, 5);
    Fraction f4(6, 8);
    CHECK((f2 > f1) == true);
    CHECK((f2 == f4) == true);
    CHECK((f1 < f3) == true);
    CHECK((f3 != f2) == true);
    CHECK((f4 >= f1) == true);
    CHECK((f4 <= f2) == true);
}

// ---- Step 9: arithmetic operators ----

TEST_CASE("Test addition of Fractions") {
    Fraction f1(1, 2);
    Fraction f2(1, 3);
    CHECK((f1 + f2).to_string() == "5/6");
    CHECK((Fraction(1, 4) + Fraction(1, 4)).to_string() == "1/2");
    CHECK((Fraction(1, 2) + Fraction(1, 2)).to_string() == "1");
    CHECK((Fraction(-1, 2) + Fraction(1, 3)).to_string() == "-1/6");
}

TEST_CASE("Test subtraction of Fractions") {
    Fraction f1(3, 4);
    Fraction f2(1, 4);
    CHECK((f1 - f2).to_string() == "1/2");
    CHECK((f2 - f1).to_string() == "-1/2");
    CHECK((Fraction(1, 2) - Fraction(1, 3)).to_string() == "1/6");
    CHECK((f1 - f1).to_string() == "0");
}

TEST_CASE("Test multiplication of Fractions") {
    Fraction f1(2, 3);
    Fraction f2(3, 4);
    CHECK((f1 * f2).to_string() == "1/2");
    CHECK((Fraction(-2, 5) * Fraction(5, 7)).to_string() == "-2/7");
    CHECK((Fraction(1, 2) * Fraction(0)).to_string() == "0");
}

TEST_CASE("Test division of Fractions") {
    Fraction f1(1, 2);
    Fraction f2(3, 4);
    CHECK((f1 / f2).to_string() == "2/3");
    CHECK((Fraction(3, 4) / Fraction(-3, 4)).to_string() == "-1");
    CHECK((Fraction(5) / Fraction(2)).to_string() == "5/2");
}

TEST_CASE("Test division by zero throws") {
    CHECK_THROWS_AS(Fraction(1, 2) / Fraction(0), invalid_argument);
    CHECK_THROWS_AS(Fraction(1, 0), invalid_argument);
}

TEST_CASE("Test negative denominators are normalized") {
    Fraction f1(3, -4);
    CHECK(f1.numerator == -3);
    CHECK(f1.denominator == 4);
    Fraction f2(-3, -4);
    CHECK(f2.to_string() == "3/4");
}

// ---- Step 9 (extension): mixing Fractions with ints ----

TEST_CASE("Test operations mixing Fractions and ints") {
    Fraction f(1, 2);
    CHECK((f + 1).to_string() == "3/2");
    CHECK((1 + f).to_string() == "3/2");
    CHECK((f - 1).to_string() == "-1/2");
    CHECK((2 - f).to_string() == "3/2");
    CHECK((f * 4).to_string() == "2");
    CHECK((4 * f).to_string() == "2");
    CHECK((f / 2).to_string() == "1/4");
    CHECK((3 / f).to_string() == "6");
    CHECK((f == Fraction(1, 2)) == true);
    CHECK((f < 1) == true);
    CHECK((2 > f) == true);
}

*/
