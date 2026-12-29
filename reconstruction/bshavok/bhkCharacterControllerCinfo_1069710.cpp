// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; layout and offsets follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: bhkCharacterControllerCinfo::~bhkCharacterControllerCinfo from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d90000_6_f4.cpp (CC0-1.0).
// 0x1069710 bhkCharacterControllerCinfo::`scalar deleting destructor'
// CI hash: 0x1069710 ??_GbhkCharacterControllerCinfo@@UEAAPEAXI@Z
#include "bhkCharacterControllerCinfo_1069710.h"

// Lets go of the state manager and of both shapes before the members are destroyed.
bhkCharacterControllerCinfo::~bhkCharacterControllerCinfo()
{
    spManager = nullptr;
    for (std::uint32_t i = 0; i < 2; ++i) {
        spShapes[i] = nullptr;
    }
}
