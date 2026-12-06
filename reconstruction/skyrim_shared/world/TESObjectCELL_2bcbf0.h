// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; a shared header of this repository).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectLAND: EXE_RTTI
// TESObjectCELL::GetLand: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::IsInteriorCell, TESObjectCELL::cellFlags, TESObjectCELL::cellLand, TESForm::formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::AttachToCell2ad240, TESObjectCELL::IsLandSkipped, HasFormFlagBit, flagWord, bitIndex, kLandMemoryContext2bcbf0, land, owner, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class TESObjectCELL;

class TESObjectLAND
{
public:
    TESObjectLAND();

    // Allocated through the game's memory manager.
    static void* operator new(std::size_t size);

    // Links the new land record to the cell that owns it.
    void AttachToCell2ad240(TESObjectCELL* owner);

    // 00
    std::uint8_t unk00[0x48];
};
static_assert(sizeof(TESObjectLAND) == 0x48, "the size the allocation asks for");

// The memory context land records are made under.
constexpr std::uint32_t kLandMemoryContext2bcbf0 = 0x6C;

// A form flag test by bit index, the flag word taken by value.
inline bool HasFormFlagBit(std::uint32_t flagWord, std::uint32_t bitIndex)
{
    return ((flagWord >> bitIndex) & 1) != 0;
}

class TESObjectCELL
{
public:
    bool IsInteriorCell() const { return (cellFlags & 1) != 0; }

    // Form flag bits 10 and 13 both mean no land is wanted for this cell.
    bool IsLandSkipped() const { return HasFormFlagBit(formFlags, 10) || HasFormFlagBit(formFlags, 13); }

    TESObjectLAND* GetLand();

    // 00
    std::uint8_t unk00[0x10];
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint8_t unk14[0x2C];
    // 40
    std::uint8_t cellFlags;
    // 41
    std::uint8_t unk41[0x2F];
    // 70
    TESObjectLAND* cellLand;
};
