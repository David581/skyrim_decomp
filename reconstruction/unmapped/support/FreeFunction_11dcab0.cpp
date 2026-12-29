// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; through the included header: community declarations, CrashLogger PDB names and the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11dcab0 Function11dcab0
// CI hash: 0x11dcab0 ?Function11dcab0@@YAXPEAVVirtualNodeArray@@II@Z
// Adapted bodies: none
#include "FreeFunction_11dcab0.h"

#include <new>

// Starts the life of a run of nodes in the storage of an array.
void Function11dcab0(VirtualNodeArray* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    BSVirtualPathingNode* const items = a_array->GetData() + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        new (&items[i]) BSVirtualPathingNode_11dcab0();
    }
}
