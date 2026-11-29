#include "characters/CharacterLoader.h"
#include <stdexcept>
#include <nlohmann/json.hpp>
#include <fstream>
#include <iostream>
using json = nlohmann::json;

std::vector<CharacterDefinition> CharacterLoader::loadFromFile(const std::string &path)
{
    std::vector<CharacterDefinition> jsonCharacters;
    std::ifstream fileItems(path);
    if (!fileItems.is_open())
    {
        throw std::runtime_error("Cannot open Classes.json");
    }
    json data = json::parse(fileItems);
    for (const auto &character : data["classes"])
    {

        int classId = character.at("id");
        std::string name = character.at("name");
        std::string description = character.at("description");
        auto baseStatsJson = character.at("baseStats");
        Stats baseStats = {baseStatsJson.at("hp").get<int>(), baseStatsJson.at("mana").get<int>(), baseStatsJson.at("damage").get<int>(), baseStatsJson.at("defense").get<int>()};
        auto statGrowthJson = character.at("statGrowth");
        Stats statGrowth = {statGrowthJson.at("hp").get<int>(), statGrowthJson.at("mana").get<int>(), statGrowthJson.at("damage").get<int>(), statGrowthJson.at("defense").get<int>()};
        // hp mana damage defense
        ClassId constructorClassId(classId);
        CharacterDefinition characterDefinition(constructorClassId, name, description, baseStats, statGrowth);
        jsonCharacters.emplace_back(characterDefinition);
    }
    return jsonCharacters;
}
