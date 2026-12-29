// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x185a80 (reconstruction/skyrim_shared/extradata/ExtraFactionChanges_185a80.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ddf00 TESActorBaseData_1ddf00::IsInFaction
// CI hash: 0x1ddf00 ?IsInFaction@TESActorBaseData_1ddf00@@QEBA_NPEBVTESFaction@@@Z
// Adapted bodies: the compared body, from its twin 0x185a80 (reconstruction/skyrim_shared/extradata/ExtraFactionChanges_185a80.cpp)
#include "TESActorBaseData_1ddf00.h"

// Tells whether the actor starts in the faction with a rank of zero or more.
bool TESActorBaseData_1ddf00::IsInFaction(const TESFaction* a_faction) const
{
    bool isMember = false;
    bool found = false;
    for (auto it = factions.begin(); !found && it != factions.end(); ++it) {
        if (a_faction == it->faction) {
            isMember = it->rank >= 0;
            found = true;
        }
    }
    return isMember;
}
