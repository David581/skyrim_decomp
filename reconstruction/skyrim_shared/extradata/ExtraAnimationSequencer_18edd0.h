// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Owned1f3ad0, Owned1f3ad0::unk00: GUESS(low) STANDIN
// BSExtraData, ExtraAnimationSequencer: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// ExtraAnimationSequencer::unk08, ExtraAnimationSequencer::unk10: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// An object its holder deletes; only the size is known.
class Owned1f3ad0
{
public:
    ~Owned1f3ad0();  // callee at 0x1f3ad0

    std::uint8_t unk00[0x38];  // 00
};
static_assert(sizeof(Owned1f3ad0) == 0x38, "the size the holder frees");

class BSExtraData
{
public:
    virtual ~BSExtraData() {}
};

class ExtraAnimationSequencer : public BSExtraData
{
public:
    virtual ~ExtraAnimationSequencer();

    std::uint8_t unk08[0x8];  // 08
    Owned1f3ad0* unk10;  // 10
};
static_assert(sizeof(ExtraAnimationSequencer) == 0x18, "the size the deleting destructor frees");
