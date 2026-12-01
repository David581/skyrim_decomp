// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB hints).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7e56e0 Explosion::InitLoadGame
// CI hash: 0x7e56e0 ?InitLoadGame@Explosion@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: none
#include "Explosion_7e56e0.h"

// Runs base reference load initialization and initializes the explosion if it has no parent cell.
void Explosion::InitLoadGame(BGSLoadFormBuffer* a_buf) {
    TESObjectREFR::InitLoadGame(a_buf);
    if (parentCell == nullptr) {
        Initialize();
    }
}
