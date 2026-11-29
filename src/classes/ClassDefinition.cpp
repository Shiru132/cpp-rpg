#include "classes/ClassDefinition.h"
#include <stdexcept>
// funkcja w anonimowym namespace (widac ją tylko w tym .cpp)
namespace
{
    bool hasNegativeValue(const Stats &stats)
    {
        return stats.maxHp < 0 || stats.maxMana < 0 || stats.maxDamage < 0 || stats.maxDefense < 0;
    }
}
ClassDefinition::ClassDefinition(ClassId classId, const std::string &name, const std::string &description, Stats baseStats, Stats statGrowth) : classId(classId), name(name), description(description), baseStats(baseStats), statGrowth(statGrowth)
{
    if (name != "Mage" && name != "Archer" && name != "Warrior")
    {
        throw std::invalid_argument("Nie wybrano odpowiedniej klasy postaci!(Mage/Archer/Warrior) Ty wybrales: "+name);
    }
    if (classId.getClassId()>3){
        throw std::invalid_argument("Podane id Klasy nie istnieje w Classes.json");
    }
    if (description == "")
    {
        throw std::invalid_argument("Nie podano opisu klasy postaci");
    }
    if (baseStats.maxHp <= 0)
        throw std::invalid_argument("baseStats.hp musi byc wiekszy od 0");
    if (hasNegativeValue(baseStats))
        throw std::invalid_argument("baseStats nie moze miec wartosci ujemnych");
    if (hasNegativeValue(statGrowth))
        throw std::invalid_argument("statGrowth nie moze miec wartosci ujemnych");
}
Stats ClassDefinition::getStatsForLevel(int level) const
{
    if (level <= 0)
    {
        throw std::invalid_argument("Poziom musi byc wiekszy badz rowny 1!");
    }
    return baseStats + statGrowth * (level - 1);
}