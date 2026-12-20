// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiExtraData, NiIntegersExtraData: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// NiIntegersExtraData::unk18, NiIntegersExtraData::unk20, NiExtraData::unk08, Objecteaca30::Functioneaca30: GUESS(low); offsets from the image, purposes unknown
// Objecteaca30: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Objecteaca30
{
public:
    void Functioneaca30();  // callee at 0xeaca30
};

class NiExtraData
{
public:
    virtual ~NiExtraData();  // callee at 0xef9b00

    std::uint8_t unk08[0x10];  // 08
};

class NiIntegersExtraData : public NiExtraData
{
public:
    virtual ~NiIntegersExtraData();

    std::uint8_t unk18[0x8];  // 18
    Objecteaca30* unk20;  // 20
};
static_assert(sizeof(NiIntegersExtraData) == 0x28, "the size its deleting destructor passes to the delete");
