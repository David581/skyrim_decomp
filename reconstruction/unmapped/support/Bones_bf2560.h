// Source exposure: mixed (pinned listing, RTTI, CrashLogger names, 2013 map names, community declarations and Fallout 3 sibling helpers through the merged world header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FindBonePath_bf2560, Bones_bf2560, Bone_bf2560, parentIndices, bones: GUESS(low) STANDIN; skeleton view following bshavok/FreeFunction_bf2a30.h with the owning array helpers
// hkArray, pushBack, setSize, _size: from bshavok/hkReferencedObject_af3a50.h via bshavok/hkpWorld_b5e5d0.h, labelled there
// hkLocalArray: from bshavok/hkpWorld_b5e5d0.h, labelled there with its Fallout 3 sibling provenance
// skeleton, bone, output, count, start, found, chain: GUESS(low)
// hkBool: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include "bshavok/hkpWorld_b5e5d0.h"

struct Bone_bf2560;

struct Bones_bf2560
{
    unsigned char unk00[0x18];
    hkArray<short> parentIndices;
    hkArray<Bone_bf2560> bones;
};

hkBool FindBonePath_bf2560(const Bones_bf2560& skeleton, short start, short bone, hkArray<short>& output);
