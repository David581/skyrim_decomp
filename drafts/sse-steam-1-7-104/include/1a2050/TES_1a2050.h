// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, TESObjectCELL: EXE_RTTI
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// interiorCell, currentGridX, currentGridY: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::Function1a2050, FloorToWhole, g_gridsToLoad2079eb0, unk00, unk70, unkB8, kCellShift: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL;

struct NiPoint3
{
    float x;
    float y;
    float z;
};

// Guess: the width of the loaded exterior grid, in cells.
extern std::uint32_t g_gridsToLoad2079eb0;

// Rounds toward negative infinity through a truncating conversion.
inline float FloorToWhole(float value)
{
    const float whole = static_cast<float>(static_cast<std::int32_t>(value));
    return value - whole >= 0.0f ? whole : whole - 1.0f;
}

class TES
{
public:
    enum : std::int32_t
    {
        // an exterior cell spans 4096 units
        kCellShift = 12
    };

    // Guess: whether the position lies in an exterior cell of the loaded grid; always true inside an interior.
    bool Function1a2050(const NiPoint3& position);

    std::uint8_t unk00[0xB0];
    // B0
    std::int32_t currentGridX;
    std::int32_t currentGridY;
    std::uint64_t unkB8;
    // C0
    TESObjectCELL* interiorCell;
};
static_assert(offsetof(TES, currentGridX) == 0xB0, "grid x at 0xB0");
static_assert(offsetof(TES, interiorCell) == 0xC0, "interior cell at 0xC0");
