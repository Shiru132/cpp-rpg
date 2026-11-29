#include "classes/ClassRegistry.h"
#include <stdexcept>
ClassRegistry::ClassRegistry(const std::vector<ClassDefinition> &classs)
{
    for (const ClassDefinition &classDefiniton : classs)
    {
        add(classDefiniton);
    }
}

void ClassRegistry::add(const ClassDefinition &classDefinition)
{
    auto result = classRegistry.emplace(classDefinition.getClassId(), classDefinition);
    if (!result.second)
    {
        throw std::invalid_argument("dane classId już istnieje\n");
    }
}
const ClassDefinition &ClassRegistry::getClassDefinition(const ClassId &classId) const
{
    auto it = classRegistry.find(classId);
    if (it == classRegistry.end())
    {
        throw std::out_of_range("nie ma podanego classId\n");
    }

    return it->second;
}