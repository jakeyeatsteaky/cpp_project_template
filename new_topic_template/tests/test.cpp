#include <gtest/gtest.h>
#include <type_traits>

class Placeholder {};

TEST(NewTopic, Generic_test) {
    EXPECT_TRUE(std::is_object_v<Placeholder>);
}

TEST(OtherTest, Testest) {
    EXPECT_TRUE(true);
}


