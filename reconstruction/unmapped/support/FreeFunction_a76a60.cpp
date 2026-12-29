// Source exposure: mixed (the pinned image listing; through the included headers: community headers, sibling game-code names and bodies, the executable's run-time type information, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa76a60 Functiona76a60
// CI hash: 0xa76a60 ?Functiona76a60@@YAXVBSContentId@BSPlatform@@AEAV?$BSTArray@PEAUContentRecord_a75d30@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: none
#include "FreeFunction_a76a60.h"

// The array owns its records. Nothing happens when no record has the identifier.
void Functiona76a60(BSPlatform::BSContentId a_id, BSTArray<ContentRecord_a75d30*>& a_records)
{
    for (std::uint32_t i = 0; i < a_records.size(); ++i) {
        ContentRecord_a75d30* const record = a_records[i];
        if (a_id.Matches(record->id)) {
            a_records.RemoveAt(i);
            delete record;
            break;
        }
    }
}
