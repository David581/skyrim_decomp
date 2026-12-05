// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd912c0 EditTextStateD912c0::~EditTextStateD912c0
// Adapted bodies: none
#include "EditTextStateD912c0_d912c0.h"

EditTextStateD912c0::~EditTextStateD912c0()
{
    if (lineCache) {
        g_globalHeap3275ae0->Free(lineCache->buffer);
        g_globalHeap3275ae0->Free(lineCache);
    }
    SharedBlock* const shared = sharedBlock;
    if (shared && --shared->refCount == 0) {
        g_globalHeap3275ae0->Free(shared);
    }
    g_globalHeap3275ae0->Free(scratchBuffer);
}
