#pragma once
#include "core/Types.h"
#include "core/Stats.h"
#include <string>

class CharacterDefinition
{
private:
    ClassId classId;
    std::string name;
    std::string description;
    Stats baseStats;
    Stats statGrowth;

public:
    CharacterDefinition(ClassId classId, const std::string &name, const std::string &description, Stats baseStats, Stats statGrowth);
    ClassId getClassId() const { return classId; }
    const std::string &getName() const { return name; }
    const std::string &getDescription() const { return description; }
    const Stats &getBaseStats() const { return baseStats; }
    const Stats &getStatGrowth() const { return statGrowth; }
    Stats getStatsForLevel(int level) const;
};