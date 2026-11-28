#pragma once
#include "items/ItemInstance.h"
#include "Inventory.h"
#include <array>
enum class EquipmentSlot
{
    Weapon,
    Helmet,
    Shield,
    Armor,
    Count
};
class Equipment
{

private:
    std::vector<std::unique_ptr<ItemInstance>> equipment;
    std::array<bool, static_cast<size_t>(EquipmentSlot::Count)> slotOccupied{false};

public:
    bool canEquip(ItemType itemType, EquipmentSlot equipmentSlot);
    bool equipItem(std::unique_ptr<ItemInstance> &&item, ItemRegistry &itemRegistry);
    bool unequipItem(EquipmentSlot &equipmentSlot, Inventory &inventory, ItemRegistry &itemRegistry);
    const std::vector<std::unique_ptr<ItemInstance>> &getEquipment() const { return equipment; }
    bool isValidSlot(EquipmentSlot equipmentSlot) const;
};