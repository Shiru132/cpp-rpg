#include "classes/ClassLoader.h"
#include <stdexcept>
#include <nlohmann/json.hpp>
#include <fstream>
#include <iostream>
using json = nlohmann::json;

std::vector<ClassDefinition> ClassLoader::loadFromFile(const std::string &path)
{
    std::vector<ClassDefinition> jsonClasses;
    std::ifstream fileItems(path);
    if (!fileItems.is_open())
    {
        throw std::runtime_error("Cannot open Classes.json");
    }
    json data = json::parse(fileItems);
    for (const auto &Class : data["classes"])
    {

        int classId = Class.at("id");
        std::string name = Class.at("name");
        std::string description = Class.at("description");
        auto baseStatsJson = Class.at("baseStats");
        Stats baseStats = {baseStatsJson.at("hp").get<int>(), baseStatsJson.at("mana").get<int>(), baseStatsJson.at("damage").get<int>(), baseStatsJson.at("defense").get<int>()};
        auto statGrowthJson = Class.at("statGrowth");
        Stats statGrowth = {statGrowthJson.at("hp").get<int>(), statGrowthJson.at("mana").get<int>(), statGrowthJson.at("damage").get<int>(), statGrowthJson.at("defense").get<int>()};
        // hp mana damage defense
        ClassId constructorClassId(classId);
        ClassDefinition classDefinition(constructorClassId, name, description, baseStats, statGrowth);
        jsonClasses.emplace_back(classDefinition);
    }
    return jsonClasses;
}
