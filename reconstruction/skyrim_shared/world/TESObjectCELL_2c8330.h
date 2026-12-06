// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; a shared header of this repository).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, ExtraDataList, BGSLoadFormBuffer: EXE_RTTI
// TESObjectCELL::Revert, TESObjectCELL::cellGameFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::RemoveChange, TESObjectCELL::extraList, TESObjectCELL::cellFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RevertBase, ExtraDataList::ResetSaved16e5c0, ExtraDataList::ResetSaved169820, FlagBitSet, kCellRevertContext2c8330, savedChangeMask, flagWord, bitIndex, Slot01 to Slot0A, unk*: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class BGSLoadFormBuffer
{
public:
    // 00
    std::uint8_t unk00[0x44];
    // 44
    std::uint32_t savedChangeMask;
};

// A flag word bit test by bit index, the word taken by value.
inline bool FlagBitSet(std::uint32_t flagWord, std::uint32_t bitIndex)
{
    return ((flagWord >> bitIndex) & 1) != 0;
}

class ExtraDataList
{
public:
    // Drop extra data restored from a save; the argument stays zero here.
    void ResetSaved16e5c0(void* unused);
    void ResetSaved169820(void* unused);

    // 00
    std::uint8_t unk00[0x18];
};

// The memory context a cell reverts under.
constexpr std::uint32_t kCellRevertContext2c8330 = 0x6A;

class TESObjectCELL
{
public:
    virtual ~TESObjectCELL();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    // 0B
    virtual void RemoveChange(std::uint32_t savedChangeMask);

    // The form-level part of reverting, shared by all forms.
    void RevertBase(BGSLoadFormBuffer* buffer);

    void Revert(BGSLoadFormBuffer* buffer);

    // 08
    std::uint8_t unk08[0x38];
    // 40
    std::uint16_t cellFlags;
    // 42
    std::uint16_t cellGameFlags;
    // 44
    std::uint8_t unk44[0x4];
    // 48
    ExtraDataList extraList;
};
