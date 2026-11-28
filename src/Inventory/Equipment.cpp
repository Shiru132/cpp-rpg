#include "inventory/Equipment.h"

bool Equipment::isValidSlot(EquipmentSlot equipmentSlot) const
{
    const auto index = static_cast<std::size_t>(equipmentSlot);
    return index < slotOccupied.size();
}
bool Equipment::canEquip(ItemType itemType, EquipmentSlot equipmentSlot)
{

    if (itemType == ItemType::Weapon && equipmentSlot == EquipmentSlot::Weapon)
        return true;
    if (itemType == ItemType::Shield && equipmentSlot == EquipmentSlot::Shield)
        return true;
    if (itemType == ItemType::Armor && equipmentSlot == EquipmentSlot::Armor)
        return true;
    if (itemType == ItemType::Helmet && equipmentSlot == EquipmentSlot::Helmet)
        return true;
    return false;
};
bool Equipment::equipItem(std::unique_ptr<ItemInstance> &&item, ItemRegistry &itemRegistry)
{
    if (!item)
    {
        return false;
    }
    auto itemType = itemRegistry.getItemDefiniton(item->getItemId()).getItemType();
    EquipmentSlot equipmentSlot;
    switch (itemType)
    {
    case ItemType::Weapon:
        equipmentSlot = EquipmentSlot::Weapon;
        break;
    case ItemType::Helmet:
        equipmentSlot = EquipmentSlot::Helmet;
        break;
    case ItemType::Shield:
        equipmentSlot = EquipmentSlot::Shield;
        break;
    case ItemType::Armor:
        equipmentSlot = EquipmentSlot::Armor;
        break;
    default:
        return false;
    }
    size_t index = static_cast<size_t>(equipmentSlot);
    if (canEquip(itemType, equipmentSlot))
    {
        if (!slotOccupied[index])
        {

                        // push back bo w nim musi być już gotowy obiekt a jak jakimś cudem nie będzie go to cos poszło nie tak
            equipment.push_back(std::move(item));
            slotOccupied[index] = true; // zmiana statusu na zajęty
            return true;
        }
    }
    return false;
};
bool Equipment::unequipItem(EquipmentSlot &equipmentSlot, Inventory &inventory, ItemRegistry &itemRegistry)
{
    if (!isValidSlot(equipmentSlot))
        return false;

    size_t index = static_cast<size_t>(equipmentSlot);
    if (!slotOccupied[index])
    {
        return false;
    }
    for (auto it = equipment.begin(); it != equipment.end(); ++it)
    {
        auto type = itemRegistry.getItemDefiniton((*it)->getItemId()).getItemType();
        if (canEquip(type, equipmentSlot))
        {
            if (!inventory.addItem(std::move(*it), itemRegistry))
            {
                return false;
            }
            slotOccupied[index] = false;

            equipment.erase(it);
            return true;
        };
    }
    return false;
}
