#include <gtest/gtest.h>
#include "calc.hpp"

TEST(CalcTest, AddsNumbers) {
    EXPECT_EQ(add(2, 3), 5);
    EXPECT_EQ(add(-1, 1), 0);
}

TEST(CalcTest, MultipliesNumbers) {
    EXPECT_EQ(mul(3, 4), 12);
    EXPECT_EQ(mul(0, 100), 0);
}