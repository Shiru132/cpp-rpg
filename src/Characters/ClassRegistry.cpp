#include "characters/CharacterRegistry.h"
#include <stdexcept>
CharacterRegistry::CharacterRegistry(const std::vector<CharacterDefinition> &characters)
{
    for (const CharacterDefinition &characterDefiniton : characters)
    {
        add(characterDefiniton);
    }
}

void CharacterRegistry::add(const CharacterDefinition &characterDefinition)
{
    auto result = characterRegistry.emplace(characterDefinition.getClassId(), characterDefinition);
    if (!result.second)
    {
        throw std::invalid_argument("dane classId już istnieje\n");
    }
}
const CharacterDefinition &CharacterRegistry::getCharacterDefinition(const ClassId &classId) const
{
    auto it = characterRegistry.find(classId);
    if (it == characterRegistry.end())
    {
        throw std::out_of_range("nie ma podanego classId\n");
    }

    return it->second;
}