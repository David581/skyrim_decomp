// Source exposure: mixed (CrashLogger PDB names; sibling symbol-file names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureEatExecState, IProcedureTreeExecState: EXE_RTTI
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveForm, BGSSaveGameBuffer::SaveDataEndian, TESBoundObject, TESForm: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureEatExecState::targetFoodObject, BGSProcedureEatExecState::targetFoodType, BGSProcedureEatExecState::ateRealFood, BGSProcedureEatExecState::createFakeFood: SYMBOLS(fo4-pdb)
// BGSProcedureEatExecState::SaveGame, IProcedureTreeExecState::SaveGame, form, extra, data, byteCount, elementSize, options, unk16: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
};

class TESBoundObject : public TESForm
{
};

class BGSSaveGameBuffer
{
public:
    void SaveForm(TESForm* form, std::uint32_t extra);
    void SaveDataEndian(const void* data, std::uint32_t byteCount, std::uint32_t elementSize, std::uint32_t options);
};

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();
    // slot order in the vtable not established here
    virtual void SaveGame(BGSSaveGameBuffer* buffer);
};

class BGSProcedureEatExecState : public IProcedureTreeExecState
{
public:
    // Saves the food target, its type and the two eating flags.
    void SaveGame(BGSSaveGameBuffer* buffer) override;

    // 08
    TESBoundObject* targetFoodObject;
    // 10
    std::uint32_t targetFoodType;
    // 14
    bool ateRealFood;
    // 15
    bool createFakeFood;
    std::uint8_t unk16[0x2];
};
static_assert(offsetof(BGSProcedureEatExecState, createFakeFood) == 0x15, "second flag offset");
