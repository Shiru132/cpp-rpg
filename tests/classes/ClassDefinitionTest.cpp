#include <gtest/gtest.h>
#include "core/Stats.h"
#include "classes/ClassDefinition.h"
#include "classes/ClassLoader.h"
#include "classes/ClassRegistry.h"
TEST(ClassDefinitionTest, GetStatsForLevelTest){
    std::string pathClasses = "data/Classes.json";
    ClassLoader classLoader;
    auto classes = classLoader.loadFromFile(pathClasses);
    ClassRegistry classRegistry(classes);
    ClassId classid(1);
    ClassId classid2(2);
    ClassId classid3(3);


    const auto &warriorClass = classRegistry.getClassDefinition(classid);
    Stats statsLevel10 = warriorClass.getStatsForLevel(10);
    Stats actualBaseStats = warriorClass.getStatsForLevel(1);
    Stats expectedBaseStatsTest{150,30,20,15};
    Stats statsTestlvl10{330,57,56,33};
 

    EXPECT_TRUE(actualBaseStats==expectedBaseStatsTest);
    EXPECT_TRUE(statsLevel10==statsTestlvl10);
    EXPECT_THROW(warriorClass.getStatsForLevel(0);,std::invalid_argument);
    EXPECT_THROW(warriorClass.getStatsForLevel(-1);,std::invalid_argument);
};
TEST(ClassDefinitionTest, RejectsInvalidDataTest){
    std::string pathClasses = "data/Classes.json";
    ClassLoader classLoader;
    auto classes = classLoader.loadFromFile(pathClasses);
    ClassRegistry classRegistry(classes);
    ClassId classid(1);
    ClassId classid2(2);
    ClassId classid3(3);
    ClassId classid4(4);
    Stats testBaseStats{0,20,30,40};
    Stats testGrowthStats{10,-20,30,40};
    
    // Stats statsLevel10 = warriorClass.getStatsForLevel(10);
    // Stats actualBaseStats = warriorClass.getStatsForLevel(1);
    // Stats expectedBaseStatsTest{150,30,20,15};
    // Stats statsTestlvl10{330,57,56,33};
    EXPECT_THROW(ClassDefinition classDefinitonTest(classid4,"Warrior","opis",
    classRegistry.getClassDefinition(classid).getBaseStats()
    ,classRegistry.getClassDefinition(classid).getStatGrowth()), std::invalid_argument);
    EXPECT_THROW(ClassDefinition classDefinitonTest(classid3,"Macarena","opis",
    classRegistry.getClassDefinition(classid).getBaseStats()
    ,classRegistry.getClassDefinition(classid).getStatGrowth()), std::invalid_argument);
    EXPECT_THROW(ClassDefinition classDefinitonTest(classid3,"Warrior","",
    classRegistry.getClassDefinition(classid).getBaseStats()
    ,classRegistry.getClassDefinition(classid).getStatGrowth()), std::invalid_argument);
    EXPECT_THROW(ClassDefinition classDefinitonTest(classid3,"Warrior","opis",testBaseStats
    ,classRegistry.getClassDefinition(classid).getStatGrowth()), std::invalid_argument);
    EXPECT_THROW(ClassDefinition classDefinitonTest(classid3,"Warrior","opis"
    ,classRegistry.getClassDefinition(classid).getBaseStats()
    ,testGrowthStats), std::invalid_argument);

};