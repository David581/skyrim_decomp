// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESWorldSpace: EXE_RTTI
// NiPoint3, ShortPoint, flags, parentUseFlags, fixedCenter: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWorldSpace::IsCellNearFixedCenter, kFixedCenterBound, FloorToWhole30da20, g_gridsToLoad2079eb0, position, cellX, cellY, half, value, whole, unk000, unkA1: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cmath>

// Guess: the width of the loaded exterior grid, in cells.
extern std::uint32_t g_gridsToLoad2079eb0;

struct NiPoint3
{
    float x;
    float y;
    float z;
};

struct ShortPoint
{
    std::int16_t x;
    std::int16_t y;
};

// Guess: rounds down to a whole number, kept as a float.
inline float FloorToWhole30da20(float value)
{
    const float whole = static_cast<float>(static_cast<std::int32_t>(value));
    return value - whole >= 0.0f ? whole : whole - 1.0f;
}

class TESWorldSpace
{
public:
    // Guess: the flag that limits the world to the cells around its fixed centre.
    static constexpr std::uint8_t kFixedCenterBound = 0x40;

    // Guess: whether the cell holding the position lies within half the loaded grid of the fixed centre,
    // always true when the world is not bound to its fixed centre.
    bool IsCellNearFixedCenter(const NiPoint3& position) const;

    std::uint8_t  unk000[0xA0];
    // A0
    std::uint8_t  flags;
    // A1
    std::uint8_t  unkA1;
    // A2
    std::uint16_t parentUseFlags;
    // A4
    ShortPoint    fixedCenter;
};
static_assert(0xA4 == offsetof(TESWorldSpace, fixedCenter), "the fixed centre follows the flag words");
