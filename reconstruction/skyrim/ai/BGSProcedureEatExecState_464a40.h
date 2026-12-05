// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureEatExecState, IProcedureTreeExecState, Character: EXE_RTTI
// BGSProcedureEatExecState::Process: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function6af250, BGSProcedureEatExecState::Step464cf0, FinishEating4965e0, ProcedureContext464a40, ProcedureContext464a40::owner, ProcedureContext464a40::GetActor, ProcedureOwner464a40, ProcedureOwner464a40::actor: GUESS(low)
#pragma once

#include <cstdint>

class Character
{
public:
    // Returns a state number read from the actor's process data, or -1 without one.
    int Function6af250();
};

struct ProcedureOwner464a40
{
    // 00
    Character* actor;
};

struct ProcedureContext464a40
{
    Character* GetActor() const { return owner->actor; }

    // 00
    ProcedureOwner464a40* owner;
};

void FinishEating4965e0(ProcedureContext464a40& context);

class BGSProcedureEatExecState
{
public:
    void Process(ProcedureContext464a40& context);

    void Step464cf0(ProcedureContext464a40& context);
};
