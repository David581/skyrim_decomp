// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the return value and the queue call read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: QueueForReleaseVisitor66c310, from the unnamed counterpart in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_3_o2.cpp:422 (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x66c310 QueueForReleaseVisitor66c310
// CI hash: 0x66c310 ?QueueForReleaseVisitor66c310@@YA?AW4VisitResult66c310@@PEAVNiRefObject@@@Z
#include "FreeFunction_66c310.h"

// Hands the visited object to the deferred release queue and tells the walk to leave its children alone.
VisitResult66c310 QueueForReleaseVisitor66c310(NiRefObject* a_object)
{
    NiPointer<NiRefObject> held(a_object);
    QueueNiRefObjectForDeferredRelease(held);
    return VisitResult66c310::kSkipChildren;
}
