// Source exposure: mixed (the pinned image listing; community headers through BSNavmesh_11e22c0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmeshGrid_11dd1f0::gridData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshGrid_11dd1f0::Clear, BSNavmeshGrid_11dd1f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "BSNavmesh_11e22c0.h"

// The grid with its cells; each cell is an array.
struct BSNavmeshGrid_11dd1f0 : public BSNavmeshGrid
{
    void Clear();  // compared: 0x11dd1f0

    BSTArray<std::uint16_t>* gridData;  // 28, the elements' destructor is the callee at 0x11de8a0
};
static_assert(offsetof(BSNavmeshGrid_11dd1f0, gridData) == 0x28, "BSNavmeshGrid_11dd1f0::gridData offset");
