// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureTreeOneChildExecState, IProcedureTreeExecState: EXE_RTTI
// ChildHandle459320, ReleaseChild459320, ptr, child, unk10: GUESS(low)
#pragma once

#include <cstdint>

class IProcedureTreeExecState;

void ReleaseChild459320(IProcedureTreeExecState* target);

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState() {}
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

class BGSProcedureTreeOneChildExecState : public IProcedureTreeExecState
{
public:
    ~BGSProcedureTreeOneChildExecState() override;

    ChildHandle459320 child;
    std::uint64_t     unk10;
};
static_assert(sizeof(BGSProcedureTreeOneChildExecState) == 0x18, "one-child exec state size");
