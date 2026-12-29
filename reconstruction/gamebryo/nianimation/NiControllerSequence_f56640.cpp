// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited f4_decomp body; offsets and sizes come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_3_f4.cpp:751
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf56640 NiControllerSequence::SetArraySize
// Adapted bodies: NiControllerSequence::SetArraySize from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_3_f4.cpp:751 (CC0-1.0)
#include "NiControllerSequence_f56640.h"

// Allocates both arrays anew, copies the entries that still fit and frees the old arrays.
void NiControllerSequence::SetArraySize(std::uint32_t uiNewArraySize)
{
    InterpArrayItem* items = new InterpArrayItem[uiNewArraySize];
    IDTag* tags = new IDTag[uiNewArraySize];
    for (std::uint32_t i = 0; i < uiNewArraySize; ++i) {
        if (i < arraySize) {
            items[i] = interpArray[i];
            tags[i] = idTagArray[i];
        }
    }
    delete[] interpArray;
    delete[] idTagArray;
    arraySize = uiNewArraySize;
    interpArray = items;
    idTagArray = tags;
}
