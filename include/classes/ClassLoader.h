#pragma once

#include "classes/ClassDefinition.h"
#include <string>
#include <memory>
#include <vector>
class ClassLoader
{
private:
public:
    std::vector<ClassDefinition> loadFromFile(const std::string &path);
};