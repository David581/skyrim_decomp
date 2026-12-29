// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x49d600 TESPackage::LoadGame
// CI hash: 0x49d600 ?LoadGame@TESPackage@@QEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: TESPackage::LoadGame, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_d_o2.cpp (CC0-1.0)
#include "TESPackage_49d600.h"

namespace
{
    // guess: the package flags that a save changes on a package that comes from a game file
    constexpr std::uint32_t kChangedFlag15 = 1 << 15;
    constexpr std::uint32_t kChangedFlag16 = 1 << 16;

    // The parts that a package made at run time has in the save.
    constexpr std::uint8_t kHasLocation = 1 << 0;
    constexpr std::uint8_t kHasTarget = 1 << 1;
    constexpr std::uint8_t kHasData = 1 << 2;
}

// Restores a package from a save: only two flags for a package from a game file, and all of its data for a
// package that was made at run time.
void TESPackage::LoadGame(BGSLoadFormBuffer* a_buffer)
{
    if (!g_dataHandler219ded8->IsTemporaryFormID(formID)) {
        if (a_buffer->changeFlags & 0x80000000) {
            packData.packFlags |= kChangedFlag15;
        }
        if (a_buffer->HasChangeFlag30()) {
            packData.packFlags |= kChangedFlag16;
        }
    } else {
        a_buffer->LoadDataEndian(&packData, sizeof(packData), 1);
        std::uint8_t savedParts = 0;
        a_buffer->LoadDataEndian(&savedParts, sizeof(savedParts), sizeof(savedParts));
        if (savedParts & kHasLocation) {
            packLoc = new PackageLocation;
            packLoc->LoadGame(a_buffer);
        }
        if (savedParts & kHasTarget) {
            packTarg = new PackageTarget;
            packTarg->LoadGame(a_buffer);
        }
        if (savedParts & kHasData) {
            data->LoadGame(a_buffer);
        }
        a_buffer->LoadDataEndian(&procedureType, sizeof(procedureType), sizeof(procedureType));
    }
}
