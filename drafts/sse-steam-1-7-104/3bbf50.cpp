// Near miss: 73.08% | control-flow
// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 map names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESNPC member names from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3bbf50 TESNPC::ClearData
// Adapted bodies: none known. The header's BSTArray destructor follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 (MIT); that body was not opened.
#include "include/3bbf50/TESNPC_3bbf50.h"

void TESNPC::ClearData()
{
    if (headRelatedData) {
        delete headRelatedData;
        headRelatedData = nullptr;
    }
    Function3c5850();
    if (ACTOR_BASE_DATA::TestFlagBit(actorBase.actorData.actorBaseFlags, ACTOR_BASE_DATA::kFlagBit8)) {
        delete sounds.creatureSounds;
        sounds.creatureSounds = nullptr;
    }
    delete relationships;
    relationships = nullptr;
    Function3c14a0();
    DestroyTintLayers();
    if (faceData != &g_defaultFaceData209c9d0) {
        delete faceData;
        faceData = &g_defaultFaceData209c9d0;
    }
}
