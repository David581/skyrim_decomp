// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x279890 TESObjectACTI::Load
// Adapted bodies: none
#include "TESObjectACTI_279890.h"

bool TESObjectACTI::Load(TESFile* modFile)
{
    InitBase279890();
    ResetState279890(0);
    while (modFile->GetTESChunkID()) {
        LoadChunk279890(modFile);
        if (!modFile->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
