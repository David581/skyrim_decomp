// Source exposure: mixed (pinned image listing; CrashLogger PDB names; private decompiler hint for the vtable owner).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSProcedureEatExecState: GUESS(low); the file's class, kept for the lint, not the owner of this function
// IProcedureTreeExecState, ~IProcedureTreeExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// IProcedureTreeExecState::IProcedureTreeExecState, Reinitialize, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSProcedureEatExecState
{
};

class IProcedureTreeExecState
{
public:
    IProcedureTreeExecState();
    virtual ~IProcedureTreeExecState();  // 00

    void Reinitialize();

    std::uint64_t unk08{};  // 08
};
static_assert(offsetof(IProcedureTreeExecState, unk08) == 0x08, "IProcedureTreeExecState::unk08 offset");
