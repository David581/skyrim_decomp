// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, TESObjectCELL: EXE_RTTI
// NiPoint3, x, y, z, interiorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::GetCell, TES::GetLoadedCell, cellState: CRASHLOGGER_PDB(59818@2026.10.24)
// FloorToWhole1a3c60, kAttachQueuedState, kAttachingState, position, value, whole, cell, cellX, cellY, unk000, unk45: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

// Guess: rounds down to a whole number, kept as a float.
inline float FloorToWhole1a3c60(float value)
{
    const float whole = static_cast<float>(static_cast<std::int32_t>(value));
    return value - whole >= 0.0f ? whole : whole - 1.0f;
}

class TESObjectCELL
{
public:
    enum : std::uint8_t
    {
        kAttachQueuedState = 6,
        kAttachingState = 7
    };

    std::uint8_t unk000[0x44];
    // 44
    std::uint8_t cellState;
    std::uint8_t unk45[0x3];
};
static_assert(0x44 == offsetof(TESObjectCELL, cellState), "the cell state byte");

class TES
{
public:
    // Guess: the interior cell when there is one, else the exterior cell holding the point while it is
    // queued for attaching or attaching.
    TESObjectCELL* GetCell(const NiPoint3& position);
    TESObjectCELL* GetLoadedCell(std::int32_t cellX, std::int32_t cellY);

    std::uint8_t   unk000[0xC0];
    // C0
    TESObjectCELL* interiorCell;
};
static_assert(0xC0 == offsetof(TES, interiorCell), "the interior cell");
