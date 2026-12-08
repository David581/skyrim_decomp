// Source exposure: mixed (image RTTI, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureTreeOneChildExecState, BGSProcedureTreeSequenceExecState, IProcedureTreeExecState: EXE_RTTI
// BGSProcedureTreeSequenceExecState::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// ReleaseExecState45ab50, child, nodeIndex: GUESS(low); the sequence state deriving from the one-child state is a guess
#pragma once

#include <cstddef>
#include <cstdint>

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState() {}
};

void ReleaseExecState45ab50(IProcedureTreeExecState* state);

class BGSProcedureTreeOneChildExecState : public IProcedureTreeExecState
{
public:
    ~BGSProcedureTreeOneChildExecState() override
    {
        ReleaseExecState45ab50(child);
        child = nullptr;
    }

    IProcedureTreeExecState* child;
};

// Adds nothing to destroy, so its destructor is the one-child state's.
class BGSProcedureTreeSequenceExecState : public BGSProcedureTreeOneChildExecState
{
public:
    BGSProcedureTreeSequenceExecState();
    ~BGSProcedureTreeSequenceExecState() override;

    std::uint32_t nodeIndex;
};
static_assert(sizeof(BGSProcedureTreeSequenceExecState) == 0x18, "sequence exec state size");
