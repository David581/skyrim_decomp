// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6654f0 BGSLoadGameBuffer::LoadNamedValues
// CI hash: 0x6654f0 ?LoadNamedValues@BGSLoadGameBuffer@@QEAAXXZ
// Adapted bodies: none
#include "BGSLoadGameBuffer_6654f0.h"

// Guess: reads a count of (name, kind, value) records and applies the value of each known name.
void BGSLoadGameBuffer::LoadNamedValues()
{
    std::uint32_t valueCount = 0;
    LoadDataEndian(&valueCount, 4, 4);

    BSFixedString name;
    std::uint32_t value = 0;
    for (std::uint32_t index = 0; index < valueCount; ++index) {
        ReadBSFixedString(name);
        std::uint8_t kind = 0;
        LoadDataEndian(&kind, 1, 1);
        LoadDataEndian(&value, 4, 4);

        std::uint32_t currentValue;
        if (FindNamedValue24a450(name, currentValue)) {
            SetNamedValue24a1b0(name, value);
        }
    }
}
