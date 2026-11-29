#pragma once
#include <stdexcept>
#include <functional>
// id nadaję w jsonie
class ItemId
{
private:
    int itemId = 0;

public:
    explicit ItemId(int itemId) : itemId(itemId)
    {
        if (itemId < 1)
        {
            throw std::invalid_argument("Niepoprawne itemId!\n");
        }
    };
    int getItemId() const
    {
        return itemId;
    }
    bool operator==(const ItemId &other) const
    {
        return itemId == other.itemId;
    }
    bool operator!=(const ItemId &other) const
    {
        return itemId != other.itemId;
    }
};
struct ItemIdHash
{
    std::size_t operator()(const ItemId &itemId) const
    {
        std::hash<int> hasher;
        std::size_t hashResult = hasher(itemId.getItemId());
        return hashResult;
    }
};
// id nadaję w trakcie działania programu
class InstanceId
{
private:
    int instanceId = 0;

public:
    explicit InstanceId(int instanceId) : instanceId(instanceId)
    {
        if (instanceId < 1)
        {
            throw std::invalid_argument("Niepoprawne instanceId!\n");
        }
    };
    int getInstanceId() const
    {
        return instanceId;
    }
    bool operator==(const InstanceId &other) const
    {
        return instanceId == other.instanceId;
    }
    bool operator!=(const InstanceId &other) const
    {
        return instanceId != other.instanceId;
    }
};
// id nadaję w trakcie działania programu
class CharacterId
{
private:
    int characterId = 0;

public:
    explicit CharacterId(int characterId) : characterId(characterId)
    {
        if (characterId < 1)
        {
            throw std::invalid_argument("Niepoprawne characterId!\n");
        }
    };
    int getCharacterId() const
    {
        return characterId;
    }
    bool operator==(const CharacterId &other) const
    {
        return characterId == other.characterId;
    }
    bool operator!=(const CharacterId &other) const
    {
        return characterId != other.characterId;
    }
};
class ClassId
{
private:
    int classId = 0;

public:
    explicit ClassId(int classId) : classId(classId)
    {
        if (classId < 1)
        {
            throw std::invalid_argument("Niepoprawne ClassId!\n");
        }
    };
    int getClassId() const
    {
        return classId;
    }
    bool operator==(const ClassId &other) const
    {
        return classId == other.classId;
    }
    bool operator!=(const ClassId &other) const
    {
        return classId != other.classId;
    }
};
struct ClassIdHash
{
    std::size_t operator()(const ClassId &classId) const
    {
        std::hash<int> hasher;
        std::size_t hashResult = hasher(classId.getClassId());
        return hashResult;
    }
};
// id nadaję w jsonie
class MonsterId
{
private:
    int monsterId = 0;

public:
    explicit MonsterId(int monsterId) : monsterId(monsterId)
    {
        if (monsterId < 1)
        {
            throw std::invalid_argument("Niepoprawne monsterId!\n");
        }
    };
    int getMonsterId() const
    {
        return monsterId;
    }
    bool operator==(const MonsterId &other) const
    {
        return monsterId == other.monsterId;
    }
    bool operator!=(const MonsterId &other) const
    {
        return monsterId != other.monsterId;
    }
};
enum class CharacterClass
{
    Warrior,
    Mage,
    Archer,
};
