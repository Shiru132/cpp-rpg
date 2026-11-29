#pragma once
#include <unordered_map>
#include <string>
#include <vector>
#include "core/Types.h"
#include "classes/ClassDefinition.h"
class ClassRegistry
{
private:
    std::unordered_map<ClassId, ClassDefinition, ClassIdHash> classRegistry;

public:
    ClassRegistry(const std::vector<ClassDefinition> &Classs);
    void add(const ClassDefinition &ClassDefinition);

    const ClassDefinition &getClassDefinition(const ClassId &classId) const;
};
