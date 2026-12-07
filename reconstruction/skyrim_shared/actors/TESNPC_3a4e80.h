// Source exposure: mixed (the pinned image listing; the function size from the CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESNPC, TESNPC::Owner3a4e80, NpcLookupEntryStand, NpcKeyStand, Function3a4e80, GetKey3a5290, g_lookupTable14209a600, value, unk00, key: GUESS(low); the owner is unknown, so the compared method sits on a placeholder class; the CrashLogger PDB name at this address belongs to another class, so only the function size is taken from it
#pragma once

#include <cstddef>
#include <cstdint>

// An entry of the global lookup table; only its value word is read.
struct NpcLookupEntryStand
{
    std::uint8_t unk00[0x08];
    std::uint32_t value;
};
static_assert(offsetof(NpcLookupEntryStand, value) == 0x08, "value sits at 0x08");

struct NpcKeyStand
{
    std::uint8_t unk00[0x38];
    std::uint32_t key;
};
static_assert(offsetof(NpcKeyStand, key) == 0x38, "key sits at 0x38");

// Table of lookup entries; its length is not known, the key is masked to 31 bits.
extern NpcLookupEntryStand* g_lookupTable14209a600[];

// Holder named after the unit's file only; the compared method's real owner is unknown.
class TESNPC
{
public:
    // Placeholder for the unknown owner of the compared method.
    class Owner3a4e80
    {
    public:
        std::uint32_t Function3a4e80();
        NpcKeyStand* GetKey3a5290();
    };
};
