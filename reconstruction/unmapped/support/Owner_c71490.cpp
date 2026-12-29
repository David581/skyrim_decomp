// Source exposure: mixed (community declarations; sibling-build symbol names; the executable's RTTI, community and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the growth helper is the one of the included BasicArrayImplementation_c62530.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc71490 Owner_c71490::Functionc71490
// CI hash: 0xc71490 ?Functionc71490@Owner_c71490@@QEAAXXZ
// Adapted bodies: none
#include "Owner_c71490.h"

// Cuts the tail off the text: ends it there and takes the tail out of the array's size.
void Owner_c71490::Functionc71490()
{
    text._data[text._size - tailLength] = 0;
    const int newSize = text._size - tailLength;
    ReserveArray(g_containerAllocator20bce08, text, newSize);
    text._size = newSize;
}
