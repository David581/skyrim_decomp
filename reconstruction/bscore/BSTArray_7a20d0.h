// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element7a20d0: STANDIN GUESS(low); TypeEntry79db30 of the merged skyrim/ai/movement/Obj79db30_79db30.h, which has an array class of its own
// type, name, data, dataSize: GUESS(low); as in that header
#pragma once

#include "BSTArray_ce0a20.h"
#include "BSFixedString.h"

#include <cstdint>

// A movement type, its name and the set-up data for it.
struct Element7a20d0
{
    BSFixedString type;      // 00
    BSFixedString name;      // 08
    const void*   data;      // 10
    std::uint32_t dataSize;  // 18
};
static_assert(sizeof(Element7a20d0) == 0x20, "the step between two elements");
