// Source exposure: mixed (community declarations through the merged BSTArray.h; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x661d60 (reconstruction/skyrim_shared/magic/MagicFavorites_661d60.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj2600f0, unk00, first, second, DeleteObj2600f0, a_object: GUESS(low); the owner is unknown, its only caller takes it off a list and deletes it
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

// An object with two arrays, whose elements need no destruction of their own.
struct Obj2600f0
{
    std::uint64_t   unk00[2];  // 00
    BSTArray<void*> first;     // 10
    BSTArray<void*> second;    // 28
};
static_assert(offsetof(Obj2600f0, second) == 0x28, "second array offset");
static_assert(sizeof(Obj2600f0) == 0x40, "the size the deleting destructor frees");

void DeleteObj2600f0(Obj2600f0* a_object);  // emission helper, not compared
