// Source exposure: mixed (community declarations, sibling source names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x69df90 Actor::RemoveFromFaction
#include "Actor_69df90.h"

// Removes a faction from the actor's base data (if unique) or extra faction changes and refreshes faction state.
void Actor::RemoveFromFaction(TESFaction* a_faction)
{
    TESNPC* npc = data.objectReference;
    if (TestBit(npc->actorBaseData.actorBaseFlags, 5))
    {
        npc->actorBaseData.AddFaction(a_faction, -1);
        if (npc->crimeFaction == a_faction)
        {
            npc->crimeFaction = nullptr;
        }
    }
    else
    {
        AddChange(0x80000000u);
        ExtraFactionChanges* changes = extraList.GetFactionChanges();
        if (!changes)
        {
            extraList.AddFactionChanges();
            changes = extraList.GetFactionChanges();
        }
        if (changes)
        {
            changes->RemoveFaction(a_faction);
            if (changes->crimeFaction == a_faction)
            {
                changes->crimeFaction = nullptr;
            }
        }
    }

    UpdateFactionsA(true);
    UpdateFactionsB();

    if (currentProcess && currentProcess->cachedValues)
    {
        currentProcess->cachedValues->flags &= ~0x08000000u;
    }
}
