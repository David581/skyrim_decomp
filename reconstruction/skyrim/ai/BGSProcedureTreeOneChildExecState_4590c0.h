// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureTreeOneChildExecState, IProcedureTreeExecState: EXE_RTTI
// ReleaseExecState45ab50, child, unk10: GUESS(low)
// The vtable stored first by the target belongs to BGSProcedureTreeOneChildExecState, so the real owner is that class; this unit keeps the task's file name.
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
    BGSProcedureTreeOneChildExecState();
    ~BGSProcedureTreeOneChildExecState() override
    {
        ReleaseExecState45ab50(child);
        child = nullptr;
    }

    IProcedureTreeExecState* child;
    std::uint64_t            unk10;
};
static_assert(sizeof(BGSProcedureTreeOneChildExecState) == 0x18, "one-child exec state size");
