// Source exposure: mixed (community declarations; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; bases and member names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfce9b0 BSMultiBoundAABB::Create
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSMultiBoundAABB_fce9b0.h"

// Returns a new default-constructed object allocated from the game heap.
BSMultiBoundAABB* BSMultiBoundAABB::Create()
{
    return new BSMultiBoundAABB();
}
