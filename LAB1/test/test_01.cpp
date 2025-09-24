#include <gtest/gtest.h>
#include <string>
#include "../include/replace.h"  

TEST(ReNthTest, BasicReplacement) {
    std::string input = "hello world";
    std::string result = ReNth(input, 1, 'l', 'x');
    EXPECT_EQ(result, "hexxo worxd");
}

TEST(ReNthTest, SecondOccurrence) {
    std::string input = "hello world";
    std::string result = ReNth(input, 2, 'l', 'x');
    EXPECT_EQ(result, "helxo world");
}

TEST(ReNthTest, ThirdOccurrence) {
    std::string input = "hello world";
    std::string result = ReNth(input, 3, 'l', 'x');
    EXPECT_EQ(result, "hello worxd"); 
}

TEST(ReNthTest, CharacterNotInString) {
    std::string input = "hello";
    std::string result = ReNth(input, 1, 'z', 'x');
    EXPECT_EQ(result, "hello");
}

TEST(ReNthTest, InvalidN) {
    std::string input = "hello";
    std::string result1 = ReNth(input, 0, 'l', 'x');
    std::string result2 = ReNth(input, -5, 'l', 'x');
    EXPECT_EQ(result1, "hello");
    EXPECT_EQ(result2, "hello");
}

TEST(ReNthTest, EmptyString) {
    std::string input = "";
    std::string result = ReNth(input, 1, 'a', 'b');
    EXPECT_EQ(result, "");
}

TEST(ReNthTest, MultipleReplacementsScenario) {
    std::string input = "aaa";

    std::string result1 = ReNth(input, 1, 'a', 'b');
    EXPECT_EQ(result1, "bbb");
    
    std::string result2 = ReNth(result1, 1, 'b', 'c');
    EXPECT_EQ(result2, "ccc");
    
    std::string result3 = ReNth(result2, 1, 'c', 'd');
    EXPECT_EQ(result3, "ddd");
}

TEST(ReNthTest, CaseSensitive) {
    std::string input = "Hello hELLO";
    std::string result = ReNth(input, 1, 'H', 'X');
    EXPECT_EQ(result, "Xello hELLO");
}

TEST(ReNthTest, NumbersReplacement) {
    std::string input = "123 123";
    std::string result = ReNth(input, 2, '2', 'x');
    EXPECT_EQ(result, "123 1x3");
}

TEST(ReNthTest, LargeN) {
    std::string input = "abc";
    std::string result = ReNth(input, 100, 'a', 'x');
    EXPECT_EQ(result, "abc");
}

TEST(ReNthTest, LastCharacter) {
    std::string input = "hello";
    std::string result = ReNth(input, 1, 'o', 'x');
    EXPECT_EQ(result, "hellx");
}

TEST(ReNthTest, FirstCharacter) {
    std::string input = "hello";
    std::string result = ReNth(input, 1, 'h', 'H');
    EXPECT_EQ(result, "Hello");
}

TEST(ReNthTest, RepeatedCharacters) {
    std::string input = "aaaaa";
    std::string result = ReNth(input, 3, 'a', 'b');
    EXPECT_EQ(result, "aabaa"); 
}

TEST(ReNthTest, SpecialCharacters) {
    std::string input = "a b c d";
    std::string result = ReNth(input, 2, ' ', '_');
    EXPECT_EQ(result, "a b_c d");
}
