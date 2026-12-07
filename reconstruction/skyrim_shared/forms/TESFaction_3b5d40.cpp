// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3b5d40 TESFaction::ReadVendorValues
// Adapted bodies: none
#include "TESFaction_3b5d40.h"

bool TESFaction::ReadVendorValues(TESFile* source, FACTION_VENDOR_DATA_VALUES* values)
{
    if (source->isBigEndian && source->chunkSize < sizeof(FACTION_VENDOR_DATA_VALUES)) {
        values->SwapBytes();
    }
    const bool loaded = source->ReadData(values, sizeof(FACTION_VENDOR_DATA_VALUES));
    if (source->isBigEndian) {
        values->SwapBytes();
    }
    return loaded;
}
