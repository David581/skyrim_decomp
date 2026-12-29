// Source exposure: mixed (community declarations, CrashLogger PDB names and a sibling name through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the search follows the merged unmapped/support/Obj5841b0.cpp (0x5841b0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: IsName, from the loop body of Obj5841b0::HasName in unmapped/support/Obj5841b0.cpp (MIT)
// 0x584080 ContentList_584080::AddName
// CI hash: 0x584080 ?AddName@ContentList_584080@@QEAAXPEBD@Z
#include "ContentList_584080.h"

// Adds a name unless the list has it already.
void ContentList_584080::AddName(const char* a_name)
{
    for (auto name = names.begin(); name != names.end(); ++name) {
        if (IsName(*name, a_name)) {
            return;
        }
    }
    names.push_back(BSString_581800(a_name));
}
