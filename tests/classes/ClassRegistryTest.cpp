#include <gtest/gtest.h>
#include <string>
#include <stdexcept>
#include <nlohmann/json.hpp>
#include "classes/ClassRegistry.h"
#include "classes/ClassLoader.h"


TEST(ClassRegistryTest, GetClassDefinition /*Duplicates*/)
{
    std::string pathClasses = "data/Classes.json";
    ClassLoader classLoader;
    auto classes = classLoader.loadFromFile(pathClasses);
    ClassRegistry classRegistry(classes);
    ClassId classidTest(1);
    ClassId OORidTest(4);
    const auto &getClassDefinition = classRegistry.getClassDefinition(classidTest);

    //GetClassDefinition
    EXPECT_EQ(getClassDefinition.getName(), "Warrior");
    //ThrowsWhenClassDoesNotExist
    EXPECT_THROW(classRegistry.getClassDefinition(OORidTest), std::out_of_range);
    //ThrowsWhenDuplicateClassId
    EXPECT_THROW(classRegistry.add(classes[0]), std::invalid_argument);
 
};
