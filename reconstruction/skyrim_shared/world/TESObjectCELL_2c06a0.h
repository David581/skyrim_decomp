// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources that the included headers name, sibling sources among them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, spinLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view, since the merged views of the class bring a TESObjectREFR of their own
// TESObjectREFR, BSPointerHandleLookup, BSPointerHandle, NiPointer, BSSpinLock, BSSpinLockGuard: from the included headers, labelled there
// GetLoadedHandleList: GUESS(low); as in the merged TESObjectCELL_2b9710.h
// TESObjectCELL::Function2c06a0, LoadedHandleNode, handle, next, guard, node, reference, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_14b8dd0.h"
#include "skyrim_shared/refs/TESObjectREFR_194880.h"

// A reference of the cell that is loaded, and the next one.
struct LoadedHandleNode
{
    ObjectRefHandle   handle;  // 00
    LoadedHandleNode* next;    // 08
};
static_assert(sizeof(LoadedHandleNode) == 0x10, "LoadedHandleNode size");

class TESObjectCELL
{
public:
    void Function2c06a0();  // compared: 0x2c06a0

    LoadedHandleNode* GetLoadedHandleList() const;  // callee at 0x2da3b0

    std::uint64_t unk000[36];  // 000
    BSSpinLock    spinLock;    // 120
};
static_assert(offsetof(TESObjectCELL, spinLock) == 0x120, "TESObjectCELL::spinLock offset");
