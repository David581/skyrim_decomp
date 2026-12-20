// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MagicSystem, MagicSystem::CheckBoundItemEffects: CRASHLOGGER_PDB(59818@2026.10.24)
// BoundEffectData, BoundEffectHolder, TestBit: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct BoundEffectData
{
    std::uint8_t unk00[0x68];  // 00
    std::uint32_t flags;       // 68
};

struct BoundEffectHolder
{
    std::uint8_t unk00[0x10];  // 00
    BoundEffectData* effect;   // 10
};

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class MagicSystem
{
public:
    static bool CheckBoundItemEffects(const BoundEffectHolder* a_first, const BoundEffectHolder* a_second);
};
