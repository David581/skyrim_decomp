// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations and the other sources the included header names).
// Code origin: adapted from the cited sibling body and from the merged twin 0xf56640; offsets and sizes come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_7_f4.cpp:637
// 0xf5a200 NiControllerSequence_f5a200::ReallocateArrays
// CI hash: 0xf5a200 ?ReallocateArrays@NiControllerSequence_f5a200@@QEAA_NXZ
// Adapted bodies: the compared body, from the sibling file above (CC0-1.0) and from its twin 0xf56640 (reconstruction/gamebryo/nianimation/NiControllerSequence_f56640.cpp)
#include "NiControllerSequence_f5a200.h"

// Allocates both arrays anew with room for one more growth step, copies the entries and frees the old arrays.
bool NiControllerSequence_f5a200::ReallocateArrays()
{
    if (arrayGrowBy == 0) {
        return false;
    }
    const std::uint32_t newSize = arraySize + arrayGrowBy;
    InterpArrayItem*    items = new InterpArrayItem[newSize];
    IDTag*              tags = new IDTag[newSize];
    for (std::uint32_t i = 0; i < newSize; ++i) {
        if (i < arraySize) {
            items[i] = interpArray[i];
            tags[i] = idTagArray[i];
        }
    }
    delete[] interpArray;
    delete[] idTagArray;
    arraySize = newSize;
    interpArray = items;
    idTagArray = tags;
    return true;
}
