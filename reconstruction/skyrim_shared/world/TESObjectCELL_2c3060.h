// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 symbol map names; sibling-build symbol names; permitted sibling game code, through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the class views come from skyrim_shared/world/TESObjectCELL_2c22e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; the included headers name theirs
// TESObjectCELL_2c3060, Function2c3060, ReferenceVisitor_2d1e70, kMemoryContext_2c3060, argument, a_argument, a_ref: GUESS(low)
// TESObjectCELL, BSSpinLock, NiPointer, AutoMemContext, BSContainer::ForEachResult: from the included headers, labelled there
#pragma once

#include "bscore/AutoMemContext.h"
#include "TESObjectCELL_2c22e0.h"

// Handles one reference of a cell with the argument of the walk. What the argument points to is not known.
class ReferenceVisitor_2d1e70
{
public:
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const;  // callee at 0x2d1e70

    void* argument;  // 00
};

// The merged view of the cell lacks the compared function.
class TESObjectCELL_2c3060 : public TESObjectCELL
{
public:
    void Function2c3060(void* a_argument);  // compared: 0x2c3060
};

// The memory context that the walk runs in.
constexpr std::uint32_t kMemoryContext_2c3060 = 0x67;
