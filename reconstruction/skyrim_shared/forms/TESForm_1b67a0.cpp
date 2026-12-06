// Source exposure: mixed (community headers; sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; body shape from the sibling cited in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1b67a0 TESForm::Function1b67a0
// Adapted bodies: the body follows the shape of momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesdatahandler.cpp:1536 (CC0-1.0), with our own names
#include "TESForm_1b67a0.h"

// Loads the form from a file, records whether it now belongs to a master, and marks it altered
// when the file is an active one.
bool TESForm::Function1b67a0(TESFile* sourceFile)
{
    const bool wasMaster = (formFlags & kMaster) != 0;
    const bool loaded = Load(sourceFile);
    if (!wasMaster) {
        Function1e6050(sourceFile->HasMasterFlag());
    } else {
        Function1e6050(true);
    }
    if (sourceFile->IsLoadActive()) {
        SetAltered(true);
    }
    return loaded;
}
