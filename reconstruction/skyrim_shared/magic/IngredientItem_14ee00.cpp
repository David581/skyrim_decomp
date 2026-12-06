// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14ee00 IngredientItem::InitItemImpl
// Adapted bodies: none
#include "IngredientItem_14ee00.h"

// Initializes each form component against this item, then the shared magic item setup, unless bit 3 of the form flags is set.
void IngredientItem::InitItemImpl()
{
    if (!TestBit(formFlags, 3)) {
        BGSDestructibleObjectForm::InitFromOwner1d2dc0(this);
        TESModelTextureSwap::InitFromOwner1ed110(this);
        BGSEquipType::InitFromOwner1d7240(this);
        BGSPickupPutdownSounds::InitFromOwner1db770(this);
        MagicItem::InitItemImpl();
    }
}
