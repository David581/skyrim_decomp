// Source exposure: mixed (image RTTI, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureTreeOneChildExecState, BGSProcedureTreeStackedExecState, IProcedureTreeExecState: EXE_RTTI
// BGSProcedureTreeStackedExecState::dtor_deleting, ChildHandle459320, ReleaseChild459320, ReleaseExecState45ab50, ptr, child, unk10: GUESS(low); the bases are a guess
// The owner is a guess from the CrashLogger name table, which gives this entry only a shared placeholder name and lists it between the stacked item's and the wait state's deleting destructors.
#pragma once

#include <cstdint>

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState() {}
};

void ReleaseExecState45ab50(IProcedureTreeExecState* state);
void ReleaseChild459320(IProcedureTreeExecState* target);

// The file's class, as the unit for 0x4590c0 models it; the stacked state below does not use it.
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

// Owns one reference to a child state and drops it on destruction.
struct ChildHandle459320
{
    IProcedureTreeExecState* ptr;

    ~ChildHandle459320()
    {
        ReleaseChild459320(ptr);
        ptr = nullptr;
    }
};

class BGSProcedureTreeStackedExecState : public IProcedureTreeExecState
{
public:
    ~BGSProcedureTreeStackedExecState() override;

    ChildHandle459320 child;
    std::uint64_t     unk10;
};
static_assert(sizeof(BGSProcedureTreeStackedExecState) == 0x18, "stacked exec state size");
