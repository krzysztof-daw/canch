#include <gtest/gtest.h>

TEST(Smoke, ArithmeticWorks) {
  EXPECT_EQ(2 + 2, 4);
  EXPECT_FALSE(2 > 3);
}
