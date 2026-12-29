// Source exposure: mixed (community headers; the pinned image listing; through the included array header: sibling game-code names and bodies, 2013 map names, type information of the image).
// Code origin: original reconstruction from the pinned image listing; the array type comes from a shared header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator, BSTArray::AddUnique: declared and labelled in the included array header
// Function7baad0, HandleOwner_7baad0, HandleOwner_7baad0::handles, a_owner, a_handle: STANDIN GUESS(low)
#pragma once

#include "bscore/BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>

struct HandleOwner_7baad0 {
    std::uint8_t                                       unk00[0xE0];  // 00
    BSTArray<std::uint32_t, BSTArrayHeapAllocator>     handles;      // E0
};
static_assert(offsetof(HandleOwner_7baad0, handles) == 0xE0, "HandleOwner_7baad0 layout");

void Function7baad0(HandleOwner_7baad0* a_owner, const std::uint32_t& a_handle);
