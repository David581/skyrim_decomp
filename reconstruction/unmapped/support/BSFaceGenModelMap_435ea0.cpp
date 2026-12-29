// Source exposure: mixed (the pinned image listing and its run-time type information; community headers and names from the 2013 linker map through the included headers; sibling sources through the included headers).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x435ea0 BSFaceGenModelMap_435ea0::Function435ea0
// CI hash: 0x435ea0 ?Function435ea0@BSFaceGenModelMap_435ea0@@QEAAXPEBDPEAVNiRefObject@@@Z
// Adapted bodies: ScatterTable_435ea0::SetAt in the header, from ScatterTable_436870::SetAtImpl in the merged reconstruction/unmapped/support/ScatterTable_436870.cpp, which names its source.
#include "BSFaceGenModelMap_435ea0.h"

// Stores a model under its name; without a model the name is taken out of the map.
void BSFaceGenModelMap_435ea0::Function435ea0(const char* a_name, NiRefObject* a_model)
{
    if (a_name && *a_name) {
        BSFixedStringCS key(a_name);
        if (!a_model) {
            Function436700(key);
        } else {
            Insert(key, new Entry(a_model, GetTickCount()));
        }
    }
}
