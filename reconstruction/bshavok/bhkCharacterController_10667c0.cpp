// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from a sibling decompilation; through the included headers, sibling symbol-file names and sibling decompilation code).
// Code origin: the function follows the merged ScatterTable_10687e0::Clear (reconstruction/bscore/ScatterTable_10687e0.cpp); the two parameters are those of that function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10667c0 bhkCharacterController_10667c0::ClearHurtfulHits
// CI hash: 0x10667c0 ?ClearHurtfulHits@bhkCharacterController_10667c0@@QEAAXXZ
// Adapted bodies: ScatterTable_10667c0::DropAll from ScatterTable_10687e0::Clear of reconstruction/bscore/ScatterTable_10687e0.cpp (merged, MIT)
// kHitMemoryContext, context: GUESS(low)
#include "bhkCharacterController_10667c0.h"

#include "bscore/AutoMemContext.h"

// The allocation context the function switches to.
const std::uint32_t kHitMemoryContext = 0x32;

// Forgets every hit the character has taken and drops the references the table holds.
void bhkCharacterController_10667c0::ClearHurtfulHits()
{
    AutoMemContext context(kHitMemoryContext);
    damageImpacts.DropAll(DropHit_106a700, false);
}
