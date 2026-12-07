// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd1c340 GASGlobalContext::GASGlobalContext
// Adapted bodies: none
#include "GASGlobalContext_d1c340.h"

GASGlobalContext::GASGlobalContext(GFxMovieRoot* owningRoot, GMemoryHeap* stringHeap)
    : GASStringBuiltinManager(stringHeap)
{
    PopulateGlobals(owningRoot);
}
