// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part11b6ab0, Part11b6ab0::unk00: GUESS(low) STANDIN
// BSPathingSearchRayCast::unk08, BSPathingSearchRayCast::unk10, BSPathingSearchRayCast::unk38, BSPathingSearchRayCast::unk40, BSPathingSearchRayCast::unk68, BSPathingSearchRayCast::unk70: GUESS(low); offsets from the image, purposes unknown
// BSPathingSearchRayCast: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"

// A member destroyed out of line; only its first word is declared.
class Part11b6ab0
{
public:
    ~Part11b6ab0();  // callee at 0x11b6ab0

    std::uint64_t unk00;  // 00
};

class BSPathingSearchRayCast
{
public:
    virtual ~BSPathingSearchRayCast();

    Part11b6ab0 unk08;  // 08
    std::uint8_t unk10[0x28];  // 10
    Part11b6ab0 unk38;  // 38
    std::uint8_t unk40[0x28];  // 40
    BSTSmartPointer<CountedObject> unk68;  // 68
    std::uint8_t unk70[0x58];  // 70
};
static_assert(sizeof(BSPathingSearchRayCast) == 0xc8, "the size its deleting destructor passes to the delete");
