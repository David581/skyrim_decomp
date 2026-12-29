// Source exposure: mixed (the pinned image listing; sibling sources).
// Code origin: adapted
// SPDX-License-Identifier: CC0-1.0
// 0x4a7330 CONDITION_ITEM_DATA::Compare
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: CONDITION_ITEM_DATA::Compare: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_b_o2.cpp:865
#include "CONDITION_ITEM_DATA_4a7330.h"

// Tells whether the two condition items differ.
bool CONDITION_ITEM_DATA::Compare(const CONDITION_ITEM_DATA& a_compare) const
{
    bool different = false;
    if (iFlags != a_compare.iFlags || pGlobal != a_compare.pGlobal || eObject != a_compare.eObject ||
        hRunOnRef.iBits != a_compare.hRunOnRef.iBits || uiDataID != a_compare.uiDataID ||
        TESParameters::Compare(a_compare.FunctionData, FunctionData)) {
        different = true;
    }
    return different;
}
