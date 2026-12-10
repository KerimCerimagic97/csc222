#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "umd-2023-02.h"

TEST_CASE("findLargestNumber") {
    CHECK(findLargestNumber(5716, 1, 9) == 957161);
    CHECK(findLargestNumber(5716, 0, 0) == 571600);
    CHECK(findLargestNumber(5716, 2, 3) == 573216);
    CHECK(findLargestNumber(11483647, 0, 1) == 1148364710);
    CHECK(findLargestNumber(11483647, 2, 0) == 2114836470);
    CHECK(findLargestNumber(7483647, 9, 9) == 997483647);
    CHECK(findLargestNumber(7483647, 0, 9) == 974836470);
    CHECK(findLargestNumber(7483647, 5, 5) == 755483647);
    CHECK(findLargestNumber(7483647, 3, 7) == 774836473);
    CHECK(findLargestNumber(9999999, 9, 9) == 999999999);
}
