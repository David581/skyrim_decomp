// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources that the included headers name, sibling sources among them).
// Code origin: adapted from the merged unit skyrim_shared/world/TESObjectCELL_2c06a0 (this project), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x2c06a0 (skyrim_shared/world/TESObjectCELL_2c06a0.cpp)
// TESObjectCELL_2c0820, LoadedReference_2c0820, Function2c0820, Function2f57f0, guard, node, reference: GUESS(low)
// TESObjectCELL, LoadedHandleNode, GetLoadedHandleList, spinLock: from TESObjectCELL_2c06a0.h, labelled there
#pragma once

#include "TESObjectCELL_2c06a0.h"

// The merged view of the reference in skyrim_shared/refs/TESObjectREFR_194880.h lacks the function called here.
class LoadedReference_2c0820 : public TESObjectREFR
{
public:
    void Function2f57f0();  // callee at 0x2f57f0
};

// The merged view of the cell lacks the compared function.
class TESObjectCELL_2c0820 : public TESObjectCELL
{
public:
    void Function2c0820();  // compared: 0x2c0820
};
