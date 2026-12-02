#include <gtest/gtest.h>
#include <sstream>
#include "Circle.h" // Use quotes for local headers

TEST(CircleTest, DefaultConstructor) {
    Circle circle;
    EXPECT_DOUBLE_EQ(circle.getS(), 0.0);
    EXPECT_DOUBLE_EQ(circle.getL(), 0.0);
    EXPECT_DOUBLE_EQ(circle.getR(), 0.0);
}

TEST(CircleTest, ParameterizedConstructorRadiusOnly) {
    Circle circle(5.0);
    EXPECT_DOUBLE_EQ(circle.getR(), 5.0);
    EXPECT_NEAR(circle.calculateS(), 78.5398, 1e-4);
    EXPECT_NEAR(circle.calculateL(), 31.4159, 1e-4);
}

TEST(CircleTest, ParameterizedConstructorAllValues) {
    Circle circle(10.0, 20.0, 5.0);
    EXPECT_DOUBLE_EQ(circle.getS(), 10.0);
    EXPECT_DOUBLE_EQ(circle.getL(), 20.0);
    EXPECT_DOUBLE_EQ(circle.getR(), 5.0);
}

TEST(CircleTest, NegativeRadiusThrows) {
    EXPECT_THROW(Circle(-5.0), CircleError);
    
    // Only test the exact message if the wording is a strict requirement:
    try {
        Circle circle(-5.0);
        FAIL() << "Expected CircleError";
    } catch (const CircleError& e) {
        EXPECT_STREQ(e.what(), "Invalid radius value. Unfortunately you could create a object with a negative value. Please use a positive values.");
    }
}

TEST(CircleTest, InputOutputOperators) {
    Circle circle;
    std::istringstream input("5");
    input >> circle;
    
    EXPECT_DOUBLE_EQ(circle.getR(), 5.0);
    EXPECT_NEAR(circle.calculateS(), 78.5398, 1e-4);
    EXPECT_NEAR(circle.calculateL(), 31.4159, 1e-4);

    std::ostringstream output;
    output << circle;
    EXPECT_EQ(output.str(), "Circle: Radius = 5, Area = 78.5398, Circumference = 31.4159");
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}