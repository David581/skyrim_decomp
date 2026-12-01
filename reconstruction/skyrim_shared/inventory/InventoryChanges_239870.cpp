// Source exposure: mixed (pinned image listing; private decompiler hint for names and types).
// Code origin: original, from the pinned image listing; names and types guessed from the private hint.
// 0x239870 InventoryChanges::Function239870
// Adapted bodies: none
#include "InventoryChanges_239870.h"

// Visits the worn items with an unequip visitor for a_slot. Does nothing when a_slot is zero.
void InventoryChanges::Function239870(std::int32_t a_slot, std::uint64_t a_unk08, std::uint64_t a_unk10)
{
    if (a_slot != 0) {
        UnequipArmorFunctor visitor;
        visitor.unk08 = a_slot - 30;
        visitor.unk10 = a_unk08;
        VisitWornItems(&visitor, a_unk08, a_unk10);
    }
}
