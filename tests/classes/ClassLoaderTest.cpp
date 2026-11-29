#include <gtest/gtest.h>
#include <string>
#include <stdexcept>
#include <nlohmann/json.hpp>
#include "classes/ClassLoader.h"

TEST(ClassLoaderTest, LoadFromFileTest)
{
    std::string pathClasses = "data/Classes.json";
    std::string pathClassesTest = "data/xd.json";
    std::string pathClassesParseError = "data/InvalidClassesTest.json";
    ClassLoader classLoader;
    auto classes = classLoader.loadFromFile(pathClasses);

    ASSERT_EQ(classes.size(), 3);
    const auto &Warrior = classes[0];
    EXPECT_EQ(Warrior.getName(), "Warrior");
    EXPECT_EQ(Warrior.getDescription(), "A strong melee fighter.");
    EXPECT_EQ(Warrior.getClassId().getClassId(), 1);
    EXPECT_THROW(classLoader.loadFromFile(pathClassesTest), std::runtime_error);
    EXPECT_THROW(
        classLoader.loadFromFile(pathClassesParseError),
        nlohmann::json::parse_error);
};
