// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names and sizes; the 2013 map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7de120 ArrowProjectile::WriteToSaveGame_140732240
// Adapted bodies: none
#include "ArrowProjectile_7de120.h"

// Saves the missile state, then the arrow's enchantment and poison. A poison created at run time
// is saved as no form.
void ArrowProjectile::WriteToSaveGame_140732240(BGSSaveFormBuffer* a_buffer)
{
    MissileProjectile::SaveGame(a_buffer);
    a_buffer->SaveForm(enchantItem, false);
    AlchemyItem* savedPoison = poison;
    if (savedPoison && savedPoison->IsCreated()) {
        savedPoison = nullptr;
    }
    a_buffer->SaveForm(savedPoison, false);
}
