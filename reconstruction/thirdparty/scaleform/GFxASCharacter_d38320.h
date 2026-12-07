// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxASCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxASCharacter::Functiond38320, Functiond38130, Functiond31c90, SharedBlock, HolderBlock, FreeSharedd0a7e0, holderD0, refCount, shared, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SharedBlock
{
    std::uint8_t unk00[0x10];
    std::uint32_t refCount;
};

struct HolderBlock
{
    std::uint8_t unk00[0x20];
    SharedBlock* shared;
};

void FreeSharedd0a7e0(SharedBlock* block);

class GFxASCharacter
{
public:
    void Functiond38320(SharedBlock** source);
    void Functiond38130(SharedBlock** source);
    HolderBlock* Functiond31c90();

    std::uint8_t unk00[0xD0];
    HolderBlock* holderD0;
};

static_assert(offsetof(GFxASCharacter, holderD0) == 0xD0, "GFxASCharacter::holderD0 offset");
