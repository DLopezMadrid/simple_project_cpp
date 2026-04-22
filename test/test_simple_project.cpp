#include <gtest/gtest.h>
#include "../include/SimpleProject.hpp"

TEST(SimpleProjectTest, BasicTruth) {
  ASSERT_TRUE(true == true);
}

TEST(SimpleProjectTest, Squaring) {
  SimpleProject em;
  ASSERT_TRUE(em.square(4)==16);
}
