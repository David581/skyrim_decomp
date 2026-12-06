// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// TES, TESObjectCELL: EXE_RTTI
// TESObjectCELL::FinishAttach, cellState: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::TryFinishCellLoad, TES::Function1ab460, TESObjectCELL::IsReadyToFinish2c52d0, kLoadedState, kAttachingState, cell, unk08, unk10, unk18, unk20, unk45: GUESS(low); Function1ab460 is the name the merged unit reconstruction/bsmain/TES.h uses
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};

class TESObjectCELL : public TESForm
{
public:
    enum : std::uint8_t
    {
        kLoadedState = 4,
        kAttachingState = 7
    };

    // Guess: whether the cell's loaded data is complete enough to finish.
    bool IsReadyToFinish2c52d0();
    void FinishAttach(bool attach);

    std::uint8_t unk20[0x24];
    // 44
    std::uint8_t cellState;
    std::uint8_t unk45[0x3];
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "the cell state sits at 0x44");

class TES
{
public:
    void Function1ab460(TESObjectCELL* cell);
    bool TryFinishCellLoad(TESObjectCELL* cell);
};
