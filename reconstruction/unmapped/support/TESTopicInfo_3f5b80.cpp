// Source exposure: mixed (sibling source; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; Skyrim LE symbol map; the pinned image listing; the sources the included headers name).
// Code origin: written from the pinned image listing; the function follows Function3f5a10 and the insertion Owner3f3da0::Function3f3da0, both merged.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3f5b80 TESTopicInfo::Function3f5b80
// CI hash: 0x3f5b80 ?Function3f5b80@TESTopicInfo@@QEAAXPEAX@Z
// Adapted bodies: TESTopicInfo::Function3f5b80, from Function3f5a10 in unmapped/support/FreeFunction_3f5a10.cpp (MIT); InfoValueTable3f5b80::SetAt and SetEntry, from Owner3f3da0 in gamebryo/nimain/Owner3f3da0.cpp and Owner3f3da0.h (CC0-1.0); InfoValueTable3f5b80::HashOf, from HashKey in bscore/BSTHashMap4b6800.h (MIT); InfoValueTable3f5b80::RemoveAt, from BSTMapTable_3154f0::ConditionalRemoveAt in bscore/BSTMapBase_3154f0.h (MIT), without the functor that agrees to the removal
#include "TESTopicInfo_3f5b80.h"

// Stores a value for this info, or takes the info out of the table when there is no value.
void TESTopicInfo::Function3f5b80(void* a_value)
{
    if (!a_value) {
        g_objects209df10.RemoveAt(this);
    } else {
        bool replaced;  // for the parameter that the merged Owner3f3da0 calls a_replaced; the insertion does not write it
        g_objects209df10.SetAt(this, a_value, &replaced);
    }
}
