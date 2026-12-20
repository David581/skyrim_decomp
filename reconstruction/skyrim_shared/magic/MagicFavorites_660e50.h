// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SingletonSlot3223e50: GUESS(low) STANDIN
// MagicFavorites::unk08, MagicFavorites::unk10, MagicFavorites::unk28: GUESS(low); offsets from the image, purposes unknown
// MagicFavorites: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// g_instance3223e50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

extern void* g_instance3223e50;  // cleared when the object goes away

// Empties the global slot of a one-instance class (a BSTSingletonSDM base in the type descriptors).
class SingletonSlot3223e50
{
public:
    ~SingletonSlot3223e50() { g_instance3223e50 = nullptr; }
};

class MagicFavorites : public SingletonSlot3223e50
{
public:
    virtual ~MagicFavorites();

    std::uint8_t unk08[0x8];  // 08
    BSTArray<void*> unk10;  // 10
    BSTArray<void*> unk28;  // 28
};
static_assert(sizeof(MagicFavorites) == 0x40, "the size its deleting destructor passes to the delete");
