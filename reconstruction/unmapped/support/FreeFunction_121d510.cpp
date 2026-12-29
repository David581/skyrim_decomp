// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x121d510 Function121d510
// CI hash: 0x121d510 ?Function121d510@@YAXAEAV?$BSTSmallArray@VBSPathingAvoidNode@@$00@@II@Z
// Adapted bodies: none
#include "FreeFunction_121d510.h"

#include <new>

// Constructs a_count new nodes of the array, from index a_start on.
void Function121d510(AvoidNodeArray121d510& a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    BSPathingAvoidNode* node = a_array.GetData() + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        new (node) BSPathingAvoidNode;
        ++node;
    }
}
