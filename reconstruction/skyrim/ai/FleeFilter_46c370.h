// Source exposure: mixed (the pinned image listing; the included skyrim/ai/FleePackage_7bafd0.h, labelled there).
// Code origin: declarations chosen here; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FleeFilter_46c370, fleeing, skipDead, IsGuardOrFriend46c370, a_ref, a_filter, IsGuard46c370, a_actor, g_guardOrFriend31ec7b8: GUESS(low); names chosen here
// SwimActor7bafd0, Function5610d0, Function673b00, Function674540, SwimsOnly: from skyrim/ai/FleePackage_7bafd0.h, labelled there
// gActor31df300: from skyrim_shared/actors/Actor_694720.h, labelled there
#pragma once

#include "skyrim/ai/FleePackage_7bafd0.h"

// What the search for help is asked with: the actor on the run and whether the dead are left out.
struct FleeFilter_46c370
{
    SwimActor7bafd0* fleeing;   // 00
    bool             skipDead;  // 08
};

bool IsGuardOrFriend46c370(TESObjectREFR* a_ref, const FleeFilter_46c370* a_filter);  // compared: 0x46c370

extern TESObjectREFR* g_guardOrFriend31ec7b8;  // data at 0x31ec7b8, the last one found
