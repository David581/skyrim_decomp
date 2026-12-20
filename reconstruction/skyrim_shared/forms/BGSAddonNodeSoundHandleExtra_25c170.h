// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Partcc96a0, Partcc96a0::Clear, Partcc96a0::unk00: GUESS(low) STANDIN
// NiExtraData, BGSAddonNodeSoundHandleExtra: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BGSAddonNodeSoundHandleExtra::unk08, BGSAddonNodeSoundHandleExtra::unk18, BGSAddonNodeSoundHandleExtra::unk20: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// A member that clears itself on destruction; only its first word is declared.
class Partcc96a0
{
public:
    ~Partcc96a0() { Clear(); }
    void Clear();  // callee at 0xcc96a0

    std::uint64_t unk00;  // 00
};

class NiExtraData
{
public:
    virtual ~NiExtraData();  // callee at 0xef9b00
};

class BGSAddonNodeSoundHandleExtra : public NiExtraData
{
public:
    virtual ~BGSAddonNodeSoundHandleExtra();

    std::uint8_t unk08[0x10];  // 08
    Partcc96a0 unk18;  // 18
    std::uint8_t unk20[0x8];  // 20
};
static_assert(sizeof(BGSAddonNodeSoundHandleExtra) == 0x28, "the size the deleting destructor frees");
