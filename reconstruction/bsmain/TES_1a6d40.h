// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, TESObjectCELL: EXE_RTTI
// exteriorBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// cellState: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::MoveBufferedExteriorCell, kAttachingState, g_exteriorBufferSize2077768, cell, last, slot, following, unk00, unk45, unk000: GUESS(low); kAttachingState is the name the merged unit TES_1a03e0.h uses
#pragma once

#include <cstddef>
#include <cstdint>

// Guess: how many exterior cells the buffer keeps.
extern std::int32_t g_exteriorBufferSize2077768;

class TESObjectCELL
{
public:
    enum : std::uint8_t
    {
        kAttachingState = 7
    };

    std::uint8_t unk00[0x44];
    // 44
    std::uint8_t cellState;
    std::uint8_t unk45[0x3];
};
static_assert(0x44 == offsetof(TESObjectCELL, cellState), "the cell state byte");

class TES
{
public:
    // Guess: moves a buffered exterior cell back past the cells behind it that are still attaching.
    void MoveBufferedExteriorCell(TESObjectCELL* cell);

    std::uint8_t    unk000[0xD0];
    // D0
    TESObjectCELL** exteriorBuffer;
};
static_assert(0xD0 == offsetof(TES, exteriorBuffer), "the exterior cell buffer");
