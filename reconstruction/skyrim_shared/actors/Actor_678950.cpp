// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x678950 Actor::ResetInventory
#include "Actor_678950.h"

// Resets the actor's inventory, clears equipped items, and re-initializes base NPC inventory when 3D is loaded.
void Actor::ResetInventory(bool a_leveledOnly)
{
    if (currentProcess && currentProcess->processLevel <= 1)
    {
        currentProcess->sub_14067E3B0(1);
    }
    else
    {
        Function17fcd0(0, true);
    }

    if (currentProcess)
    {
        currentProcess->Function6eb430();
    }

    TESObjectREFR::ResetInventory(a_leveledOnly);
    if (TESObjectREFR::Function2e3c90())
    {
        Function672b90();
    }

    if (Get3D2())
    {
        TESForm* base = data.objectReference;
        bool equipFlag = true;
        TESNPC* npc = base->formType == 0x2B ? static_cast<TESNPC*>(base) : nullptr;
        MiddleHighProcessData* mid = currentProcess->Function7220d0();
        if (mid && TestBit(mid->flags24, 21))
        {
            equipFlag = false;
        }
        if (npc)
        {
            npc->Function3c4440(this, true, equipFlag, false, true);
        }
    }
}
