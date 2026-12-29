// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the string wrapper follows the merged bscore/NonNullFixedString_bda0f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbdf060 IndexStringsbdf060
// CI hash: 0xbdf060 ?IndexStringsbdf060@@YAXAEBU?$hkArray@VhkStringPtr@@@@AEAVStringIndexMap_bdf060@@PEAX@Z
// Adapted bodies: the constructor of NonNullFixedString_bdf060 in the header, from this project's merged bscore/NonNullFixedString_bda0f0.h
#include "FreeFunction_bdf060.h"

// Stores the index of each string under its text; a string without text counts as the empty name.
void IndexStringsbdf060(const hkArray<hkStringPtr>& a_strings, StringIndexMap_bdf060& a_map, void* /* a_unused */)
{
    for (std::int32_t index = 0; index < a_strings._size; ++index) {
        const NonNullFixedString_bdf060 name(a_strings._data[index].Text());
        NoOpPreviousValueFunctor previous;
        a_map.table.SetAt(name, index, previous);
    }
}
