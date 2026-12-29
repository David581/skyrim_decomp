// Source exposure: mixed (pinned image listing, Fallout 4 symbol names and Fallout 3 sibling declarations through AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing, following Owner1174580_1174580.cpp for the service call.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11745e0 PrepareService_11745e0
// CI hash: 0x11745e0 ?PrepareService_11745e0@@YAXXZ
// Adapted bodies: PrepareService_11745e0 uses the service call of Owner1174580::Function1174580 (unmapped/support/Owner1174580_1174580.cpp).
#include "FreeFunction_11745e0.h"

// Look up both entries before making the service call in its own allocation context.
void PrepareService_11745e0()
{
    void* previous;
    FindEntry_11745e0(g_first_11745e0, previous);
    FindEntry_11745e0(g_second_11745e0, previous);
    AutoMemContext context(0x47);
    Owner1174580::Function1176780(Global333bd10::unk, 1);
}
