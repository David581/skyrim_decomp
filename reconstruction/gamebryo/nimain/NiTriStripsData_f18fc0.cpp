// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf18fc0 NiTriStripsData::ReplaceStrips
// Adapted bodies: none
#include "NiTriStripsData_f18fc0.h"

void NiTriStripsData::ReplaceStrips(std::uint16_t a_numStrips, std::uint16_t* a_stripLengths, std::uint16_t* a_stripLists)
{
    if (GetGroup()) {
        SetGroup(nullptr);
    }
    numStrips = a_numStrips;
    stripLengths = a_stripLengths;
    stripLists = a_stripLists;
}
