// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x7de190 ArrowProjectile::ReadFromSaveGame
#include "ArrowProjectile_7de190.h"

void ArrowProjectile::ReadFromSaveGame(BGSLoadFormBuffer* a_buf)
{
    MissileProjectile::ReadFromSaveGame(a_buf);
    if (a_buf->GetVersion() >= 1) {
        std::uint32_t formID = 0;
        a_buf->ReadFormIdFromBuffer(&formID);
        enchantItem = dynamic_cast<EnchantmentItem*>(TESForm::LookupFormById(formID));

        formID = 0;
        a_buf->ReadFormIdFromBuffer(&formID);
        poison = dynamic_cast<AlchemyItem*>(TESForm::LookupFormById(formID));
        if (poison && poison->IsCreated()) {
            poison = nullptr;
        }
    }
}
