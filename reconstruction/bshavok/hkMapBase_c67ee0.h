// Source exposure: mixed (sibling body from momusdigital/fnv_decomp@2b07cb3e; the 2013 symbol map; the pinned image listing; community declarations through the included header).
// Code origin: the template is the one of bshavok/hkMapBase_c67ce0.h, for which its header names the sibling body; the value type is original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HandleValue_c67ee0, HandleMap_c67ee0, unk00, unk08, unk10: GUESS(low); the 24 bytes the map keeps for a handle, which the compared function only moves
// hkMapBase, HandleKey, hkMapOperations: from bshavok/hkMapBase_c67ce0.h, labelled there
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:804
// Adapted bodies: hkMapBase::resizeTable follows the CC0 sibling body named above, through its twin 0xc67ce0.
#pragma once

#include <cstdint>

#include "bshavok/hkMapBase_c67ce0.h"

// What the map keeps for one object.
struct HandleValue_c67ee0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(HandleValue_c67ee0) == 0x18, "HandleValue_c67ee0 size");

using HandleMap_c67ee0 = hkMapBase<HandleKey, HandleValue_c67ee0, hkMapOperations<HandleKey>>;
static_assert(sizeof(HandleMap_c67ee0::Pair) == 0x28, "HandleMap_c67ee0::Pair size");
