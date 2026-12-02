// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSProcedureShoutExecState, BGSProcedureShoutExecState::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureShoutExecStateBase, IShoutExecStateInterface: GUESS(low)
#pragma once

#include <cstdint>

class BGSProcedureShoutExecStateBase
{
public:
    virtual ~BGSProcedureShoutExecStateBase();  // 00
};
static_assert(sizeof(BGSProcedureShoutExecStateBase) == 0x8, "BGSProcedureShoutExecStateBase size");

class IShoutExecStateInterface
{
public:
    virtual ~IShoutExecStateInterface();  // 00
};

class BGSProcedureShoutExecState : public BGSProcedureShoutExecStateBase, public IShoutExecStateInterface
{
public:
    BGSProcedureShoutExecState();
    ~BGSProcedureShoutExecState() override;  // secondary-base entry at 0x8; body is the class's destructor
};
