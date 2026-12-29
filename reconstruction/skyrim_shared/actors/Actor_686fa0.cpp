// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 sibling, a body adapted from the Fallout 4 decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation for the outline of the body, with the types, offsets and first call taken from the pinned image listing; the second half follows the merged unit skyrim_shared/actors/Character_6a2200
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x686fa0 Actor::Function686fa0
// CI hash: 0x686fa0 ?Function686fa0@Actor@@QEAAXAEBUNiPoint3@@PEAVTESObjectCELL@@PEAVTESWorldSpace@@@Z
// Adapted bodies: Actor::Function686fa0, outline from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:37 (CC0-1.0)
#include "Actor_686fa0.h"

// Marks the actor's position as bad, moves it, and hands the new place on when a package is running.
void Actor::Function686fa0(const NiPoint3& a_position, TESObjectCELL* a_cell, TESWorldSpace* a_worldspace)
{
    extraList.Function169a90();
    MoveToPosition6845f0(a_position, GetHeading(false), 0.0f, a_cell, a_worldspace, true, false, false);
    if (extraList.Function164c50() && currentProcess && currentProcess->GetPackageThatIsRunning()) {
        TESObjectCELL* cell = parentCell;
        Function303ba0(GetWorldspace(), cell, data.location, data.angle.z);
    }
}
