// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x673f30 Character::Function673f30
// Adapted bodies: none
#include "Character_673f30.h"

void Character::Function673f30()
{
    bool essential = false;
    bool isProtected = false;
    if (actorState1.lifeState != ACTOR_LIFE_STATE::kReanimate) {
        TESActorBase* base = static_cast<TESActorBase*>(baseObject);
        if (extraList.GetLeveledNPC()) {
            base = extraList.GetLeveledNPC();
        }
        if (base) {
            const std::uint32_t flags = base->actorData.actorBaseFlags;
            essential = (flags & ACTOR_BASE_DATA::kEssential) != 0;
            isProtected = (flags & ACTOR_BASE_DATA::kProtected) != 0;
        }
        if (!essential) {
            essential = extraList.Function172ec0();
        }
        if (!isProtected) {
            isProtected = extraList.Function172ef0();
        }
    }
    if (essential) {
        boolFlags |= kEssential;
    } else {
        boolFlags &= ~kEssential;
    }
    if (isProtected) {
        boolFlags |= kProtected;
    } else {
        boolFlags &= ~kProtected;
    }
}
