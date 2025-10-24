#include <gtest/gtest.h>
#include <cmath>
#include "../pentagon.h"

TEST(PentagonTest, Area) {
    Pentagon p(2);

    double expected = (5 * 4) / (4 * tan(M_PI / 5));
    EXPECT_DOUBLE_EQ(double(p), expected);
}

TEST(PentagonTest, Equality) {
    Pentagon a(5), b(5), c(3);
    EXPECT_TRUE(a == b);
    EXPECT_FALSE(a == c);
}

TEST(PentagonTest, Copy) {
    Pentagon p1(7);
    Pentagon p2 = p1;

    EXPECT_TRUE(p1 == p2);
}

TEST(PentagonTest, Move) {
    Pentagon p1(9);
    Pentagon p2 = std::move(p1);

    EXPECT_DOUBLE_EQ(double(p2), (5 * 81) / (4 * tan(M_PI / 5)));
}

TEST(PentagonTest, IO) {
    std::stringstream ss("4");
    Pentagon p;
    ss >> p;

    EXPECT_DOUBLE_EQ(double(p), (5 * 16) / (4 * tan(M_PI / 5)));
}
