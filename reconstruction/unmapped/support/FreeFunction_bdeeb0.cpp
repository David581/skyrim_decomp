// Source exposure: mixed (the pinned image listing; through the included headers community declarations, CrashLogger PDB names, sibling sources and sibling symbol maps).
// Code origin: original reconstruction from the pinned image listing; the containers and strings come from the included merged headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbdeeb0 Functionbdeeb0
// CI hash: 0xbdeeb0 ?Functionbdeeb0@@YAXAEBU?$hkArray@VhkStringPtr@@@@AEAU?$BSTHashMap@VBSFixedStringCS@@H@@AEAV?$BSTArray@VBSFixedStringCS@@VBSTArrayHeapAllocator@@@@AEBVBSFixedString@@@Z
// Adapted bodies: none in this file
#include "FreeFunction_bdeeb0.h"

// Copies the Havok names into an array of pooled strings and notes the position of each name in a map.
void Functionbdeeb0(const hkArray<hkStringPtr>& a_names, BSTHashMap<BSFixedStringCS, std::int32_t>& a_indices, BSTArray<BSFixedStringCS>& a_strings, const BSFixedString& /*a_projectName*/)
{
    a_strings.Clear();
    a_strings.Resize(CountOf(a_names));
    for (std::int32_t i = 0; i < CountOf(a_names); ++i) {
        const BSFixedStringCS name(ElementAt(a_names, i).Text());
        a_strings[i] = name;
        a_indices.table.SetAt(name, i);
    }
}
