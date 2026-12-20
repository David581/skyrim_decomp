// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part1284e80, Part1284e80::Clear, Part1284e80::unk00: GUESS(low) STANDIN
// BSAsyncRequestBase::unk08, BSAsyncRequestBase::unk18, BSAsyncRequestBase::unk20, BSAsyncRequestBase::unk38, BSAsyncRequestBase::unk40: GUESS(low); offsets from the image, purposes unknown
// BSPlatform::BSAsyncRequestBase: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

// A member that clears itself on destruction; only its first word is declared.
class Part1284e80
{
public:
    ~Part1284e80() { Clear(); }
    void Clear();  // callee at 0x1284e80

    std::uint64_t unk00;  // 00
};

namespace BSPlatform
{
    class BSAsyncRequestBase
    {
    public:
        virtual ~BSAsyncRequestBase();

        std::uint8_t unk08[0x10];  // 08
        Part1284e80 unk18;  // 18
        std::uint8_t unk20[0x18];  // 20
        BSFixedString unk38;  // 38
        std::uint8_t unk40[0x8];  // 40
    };
    static_assert(sizeof(BSAsyncRequestBase) == 0x48, "the size its deleting destructor passes to the delete");
}
