#pragma once

#include "characters/CharacterDefinition.h"
#include <string>
#include <memory>
#include <vector>
class CharacterLoader
{
private:
public:
    std::vector<CharacterDefinition> loadFromFile(const std::string &path);
};