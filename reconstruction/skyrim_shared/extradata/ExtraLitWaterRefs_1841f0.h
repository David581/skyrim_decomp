// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Part17f6b0, Part17f6b0::Clear, Part17f6b0::unk00: GUESS(low) STANDIN
// BSExtraData, ExtraLitWaterRefs: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// ExtraLitWaterRefs::unk10, ExtraLitWaterRefs::unk18, BSExtraData::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// A member that clears itself on destruction; only its first word is declared.
class Part17f6b0
{
public:
    ~Part17f6b0() { Clear(false, false); }
    void Clear(bool, bool);  // callee at 0x17f6b0

    std::uint64_t unk00;  // 00
};

class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    std::uint8_t unk08[0x8];  // 08
};

class ExtraLitWaterRefs : public BSExtraData
{
public:
    virtual ~ExtraLitWaterRefs();

    Part17f6b0 unk10;  // 10
    std::uint8_t unk18[0x8];  // 18
};
static_assert(sizeof(ExtraLitWaterRefs) == 0x20, "the size its deleting destructor passes to the delete");
