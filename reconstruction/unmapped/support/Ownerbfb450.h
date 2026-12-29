// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: written as a twin of the merged 0xc68b00 (unmapped/support/Ownerc68b00_c68b00); the arrays, their elements and the last call differ
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerbfb450, Functionbfb450, Functionbfb0e0, unk00, transforms, floats, kNotOwned, ClearAndDeallocate, a_array: GUESS(low) STANDIN; the owner class is not established
// hkArray, _data, _size, _capacityAndFlags: from bshavok/hkArray.h, labelled there
// unk08, unk10, unk18, unk20, unk28, unk30: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
// hkQsTransform: from bshavok/hkQsTransform.h, labelled there; that the elements of 30 bytes are transforms is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkQsTransform.h"

// A partial view of the class that owns the function.
class Ownerbfb450
{
public:
    void Functionbfb0e0();  // callee at 0xbfb0e0, declared only
    void Functionbfb450();  // compared: 0xbfb450

    // The capacity word has this bit set when the storage is not owned by the array.
    static constexpr std::int32_t kNotOwned = static_cast<std::int32_t>(0x80000000u);

    std::uint64_t          unk00;       // 00
    std::uint64_t          unk08;       // 08
    std::uint64_t          unk10;       // 10
    std::uint64_t          unk18;       // 18
    std::uint64_t          unk20;       // 20
    std::uint64_t          unk28;       // 28
    std::uint64_t          unk30;       // 30
    hkArray<hkQsTransform> transforms;  // 38
    hkArray<float>         floats;      // 48
};
static_assert(offsetof(Ownerbfb450, transforms) == 0x38, "first array offset");
static_assert(offsetof(Ownerbfb450, floats) == 0x48, "second array offset");
