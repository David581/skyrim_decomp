// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSSaveGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveGameBuffer::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureWaitExecState, Function494730, unk00, unk08, a_buffer, a_data, a_size, a_unk1, a_unk2: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSaveGameBuffer
{
public:
    // a_data, a_size, a_unk1, a_unk2: GUESS(low); the argument meanings are not known
    void SaveDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_unk1, std::uint32_t a_unk2);
};

class BGSProcedureWaitExecState
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08

    void Function494730(BGSSaveGameBuffer* a_buffer);
};
static_assert(offsetof(BGSProcedureWaitExecState, unk08) == 0x08, "BGSProcedureWaitExecState::unk08 offset");
