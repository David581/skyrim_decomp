// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x462030 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureDialogueExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureDialogueExecState::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer::LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer, DialogueHandleField, field08, field0C, field10, field18, field28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_out, std::uint32_t a_size, std::uint32_t a_count);  // external
    void LoadFormID(std::uint32_t* a_out);                                          // external
};

struct DialogueSubState
{
    void Load(BGSLoadGameBuffer* a_buf);  // external
    std::uint8_t opaque[0x10];            // 00
};
static_assert(sizeof(DialogueSubState) == 0x10, "DialogueSubState size");

class BGSProcedureDialogueExecState
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buf);  // compared: 0x462030

    std::uint8_t unknown00[0x8];  // 00
    std::uint32_t field08;        // 08
    std::uint32_t field0C;        // 0C
    std::uint32_t field10;        // 10
    std::uint32_t pad14;          // 14
    DialogueSubState field18;     // 18
    std::uint8_t field28;         // 28
};
static_assert(offsetof(BGSProcedureDialogueExecState, field08) == 0x08, "field08 offset");
static_assert(offsetof(BGSProcedureDialogueExecState, field0C) == 0x0C, "field0C offset");
static_assert(offsetof(BGSProcedureDialogueExecState, field10) == 0x10, "field10 offset");
static_assert(offsetof(BGSProcedureDialogueExecState, field18) == 0x18, "field18 offset");
static_assert(offsetof(BGSProcedureDialogueExecState, field28) == 0x28, "field28 offset");
