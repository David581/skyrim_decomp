// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmeshSearch, NavMeshSearchMultipleGoals: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// NavMeshSearchMultipleGoals::unk1B0, NavMeshSearchMultipleGoals::unk1D0, BSNavmeshSearch::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class BSNavmeshSearch
{
public:
    virtual ~BSNavmeshSearch();  // callee at 0x11ff770

    std::uint8_t unk08[0x1a8];  // 08
};

class NavMeshSearchMultipleGoals : public BSNavmeshSearch
{
public:
    virtual ~NavMeshSearchMultipleGoals();

    BSScrapArray<void*> unk1B0;  // 1B0
    std::uint8_t unk1D0[0x8];  // 1D0
};
static_assert(sizeof(NavMeshSearchMultipleGoals) == 0x1d8, "the size its deleting destructor passes to the delete");
