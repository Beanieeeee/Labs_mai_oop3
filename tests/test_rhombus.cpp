#include <gtest/gtest.h>
#include "../rhombus.h"

TEST(RhombusTest, Area) {
    Rhombus r(4, 6); // diagonals
    EXPECT_DOUBLE_EQ(double(r), 12.0);
}

TEST(RhombusTest, Equality) {
    Rhombus a(3, 5);
    Rhombus b(3, 5);
    Rhombus c(2, 7);

    EXPECT_TRUE(a == b);
    EXPECT_FALSE(a == c);
}

TEST(RhombusTest, Copy) {
    Rhombus r1(4, 8);
    Rhombus r2 = r1;

    EXPECT_DOUBLE_EQ(double(r1), double(r2));
    EXPECT_TRUE(r1 == r2);
}

TEST(RhombusTest, Move) {
    Rhombus r1(10, 2);
    Rhombus r2 = std::move(r1);

    EXPECT_DOUBLE_EQ(double(r2), 10.0);
}

TEST(RhombusTest, IO) {
    std::stringstream ss("3 9");
    Rhombus r;
    ss >> r;

    EXPECT_DOUBLE_EQ(double(r), (3*9)/2.0);
}
