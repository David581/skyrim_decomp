// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR::ShouldSaveAnimationOnSaving_1402A3CE0: CRASHLOGGER_PDB(59818@2026.10.24); the name carries a stale address suffix
// TESObjectREFR, RefrCellStand, ShouldSaveAnimationOnSaving, Query2fe440, ownerCell, cellState, unk00, unk44: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefrCellStand
{
    std::uint8_t unk00[0x44];
    std::uint8_t cellState;
};
static_assert(offsetof(RefrCellStand, cellState) == 0x44, "cellState sits at 0x44");

class TESObjectREFR
{
public:
    bool ShouldSaveAnimationOnSaving_1402A3CE0();
    void Query2fe440(bool& first, bool& second, bool& third);

    std::uint8_t unk00[0x60];
    RefrCellStand* ownerCell;
};
static_assert(offsetof(TESObjectREFR, ownerCell) == 0x60, "ownerCell sits at 0x60");
