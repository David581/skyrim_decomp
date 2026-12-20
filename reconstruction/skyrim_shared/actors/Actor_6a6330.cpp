// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; FO4 PDB and sibling AutoMemContext via bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a6330 Actor_6a6330::Function6a6330
// Adapted bodies: none
#include "Actor_6a6330.h"

// Builds scoped pathing data under memory context 0x4E and forwards it through two chained actor handles.
void Actor_6a6330::Function6a6330(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4, float a_arg5, void* a_arg6)
{
    AutoMemContext outerGuard(0x4E);
    ScopedData11b6ab0 scopedData = g_manager31df208->Function4d75a0(a_arg2, a_arg3, a_arg4);

    NiPointer<Actor_6a6330> firstRef;
    Function6d3890(firstRef);

    {
        AutoMemContext innerGuard(0x4E);
        NiPointer<Actor_6a6330> secondRef;
        firstRef->Function6d3890(secondRef);
        secondRef->Function792650(a_arg1, &scopedData, a_arg5, a_arg6);
    }
}
