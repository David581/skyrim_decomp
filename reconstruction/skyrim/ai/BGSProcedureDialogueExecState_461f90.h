// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureDialogueExecState, IProcedureTreeExecState, BGSSaveGameBuffer, BGSSaveFormBuffer: EXE_RTTI
// BGSSaveGameBuffer::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureDialogueExecState::SaveGame, BGSSaveFormBuffer::WriteFormID, DialogueTargetSet461f90, DialogueTargetSet461f90::Save, DialogueTargetSet461f90::unk00, DialogueTargetSet461f90::unk08, stage08, speakerID, topicID, targets, finished, unk29, buffer, data, bytes, count, flags, id, remap, formID: GUESS(low)
// unk14: GUESS(low)
#pragma once

#include <cstdint>

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* data, std::uint32_t bytes, std::uint32_t count, std::uint32_t flags);
};

class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    // Writes a form identifier in its saved form (out of line in the image).
    void WriteFormID(std::uint32_t* id, bool remap);
};

struct DialogueTargetSet461f90
{
    void Save(BGSSaveFormBuffer* buffer);

    std::uint64_t unk00;
    std::uint64_t unk08;
};

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();
};

class BGSProcedureDialogueExecState : public IProcedureTreeExecState
{
public:
    void SaveGame(BGSSaveFormBuffer* buffer);

    // 08
    std::uint32_t stage08;
    // 0C
    std::uint32_t speakerID;
    // 10
    std::uint32_t topicID;
    std::uint32_t unk14;
    // 18
    DialogueTargetSet461f90 targets;
    // 28
    bool finished;
    std::uint8_t unk29[0x7];
};
static_assert(sizeof(BGSProcedureDialogueExecState) == 0x30, "the saved fields end at 0x29");
