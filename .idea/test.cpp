#include <gtest/gtest.h>
int add(int a, int b);

TEST(AddTest, Positive) {
    EXPECT_EQ(add(1,2), 3);
    EXPECT_EQ(add(10,20), 30);
}
TEST(AddTest, Negative) {
    EXPECT_EQ(add(-1, -2), -3);
}

int main(int argc, char **argv) {
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
