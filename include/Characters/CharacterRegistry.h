#pragma once
#include <unordered_map>
#include <string>
#include <vector>
#include "core/Types.h"
#include "CharacterDefinition.h"
class CharacterRegistry
{
private:
    std::unordered_map<ClassId, CharacterDefinition, ClassIdHash> characterRegistry;

public:
    CharacterRegistry(const std::vector<CharacterDefinition> &characters);
    void add(const CharacterDefinition &characterDefinition);

    const CharacterDefinition &getCharacterDefinition(const ClassId &classId) const;
};
