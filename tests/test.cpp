#include <gtest/gtest.h>

#include <array>
#include "util.hpp"

TEST(UtilTest, adder) {
    auto sum = adder(1,2);
    EXPECT_TRUE(sum == 3);
}

TEST(UtilTest, is_sorted_low_high) {
    std::array<int, 1000> arr{};
    for(int i = 0; i < 1000; i++) {
        arr.at(i) = i;
    }
    EXPECT_TRUE(is_sorted_low_high(arr));
}

TEST(UtilTest, is_sorted_low_high2) {
    std::array<int, 1000> arr{};
    for(int i = 0; i < 1000; i++) {
        arr.at(i) = i;
    }

    arr.at(555) = 0;
    EXPECT_FALSE(is_sorted_low_high(arr));
}
