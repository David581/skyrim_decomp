// Source exposure: mixed (the public Fallout 4 sibling source (f4_decomp); community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the iterators follow the merged bsscript/BSTScatterTableBase_9eb170.h, and the layout follows the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: BSBoneMap::IsEqual, BoneMapCompareFunc::operator(), BSTHashMap::GetAt from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_d_o2.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_d_o2.cpp:572
// 0xff37f0 BSBoneMap::IsEqual
// CI hash: 0xff37f0 ?IsEqual@BSBoneMap@@QEAA_NPEAVNiObject@@@Z
#include "BSBoneMap_ff37f0.h"

// Two bone maps are equal when every name stands for the same bone in both.
bool BSBoneMap::IsEqual(NiObject* a_object)
{
    bool equal = IsEqual_ef9960(a_object);
    if (equal) {
        BoneMapCompareFunc compare(static_cast<BSBoneMap*>(a_object)->mBoneNames);
        mBoneNames.table.ForEachImpl(compare);
        equal = compare.bEqual;
    }
    return equal;
}
