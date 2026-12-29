// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b83e0 AlarmPackage::LoadGame
// CI hash: 0x7b83e0 ?LoadGame@AlarmPackage@@QEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: AlarmPackage::LoadGame from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_1_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_1_o2.cpp:538
#include "AlarmPackage_7b83e0.h"

// Reads the package, the crimes it reports and whether its owner greets the player.
void AlarmPackage::LoadGame(BGSLoadFormBuffer* a_loadGameBuffer)
{
    TESPackage::LoadGame(a_loadGameBuffer);
    const std::uint32_t count = a_loadGameBuffer->LoadVariableSizedValue();
    for (std::uint32_t i = 0; i < count; ++i) {
        char          crimeType = 0;
        std::uint16_t crimeIndex = 0;
        a_loadGameBuffer->LoadDataEndian(&crimeType, sizeof(crimeType), sizeof(crimeType));
        a_loadGameBuffer->LoadDataEndian(&crimeIndex, sizeof(crimeIndex), sizeof(crimeIndex));
        Crime* const crime = g_processLists219e570->GetCrimeByIndex(crimeType, crimeIndex);
        if (crime) {
            crimes.AddHead(crime);
        }
    }
    a_loadGameBuffer->LoadDataEndian(&forceGreet, sizeof(forceGreet), sizeof(forceGreet));
}
