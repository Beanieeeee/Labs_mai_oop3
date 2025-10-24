#include <gtest/gtest.h>
#include <cmath>
#include "../hexagon.h"

TEST(HexagonTest, Area) {
    Hexagon h(2);

    double expected = (6 * 4) / (4 * tan(M_PI / 6));
    EXPECT_DOUBLE_EQ(double(h), expected);
}

TEST(HexagonTest, Equality) {
    Hexagon a(3), b(3), c(5);

    EXPECT_TRUE(a == b);
    EXPECT_FALSE(a == c);
}

TEST(HexagonTest, Copy) {
    Hexagon h1(8);
    Hexagon h2 = h1;

    EXPECT_TRUE(h1 == h2);
}

TEST(HexagonTest, Move) {
    Hexagon h1(6);
    Hexagon h2 = std::move(h1);

    EXPECT_DOUBLE_EQ(double(h2),
        (6 * 36) / (4 * tan(M_PI / 6)));
}

TEST(HexagonTest, IO) {
    std::stringstream ss("5");
    Hexagon h;
    ss >> h;

    EXPECT_DOUBLE_EQ(double(h),
       (6 * 25) / (4 * tan(M_PI / 6)));
}
