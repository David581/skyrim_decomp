// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// IProcedureTreeExecState, BGSProcedureTreeOneChildExecState: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BGSProcedureTreeOneChildExecState::unk08, Object08::Function45ab50: GUESS(low); offsets from the image, purposes unknown
// Object08: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Object08
{
public:
    void Function45ab50();  // callee at 0x45ab50
};

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState() {}
};

class BGSProcedureTreeOneChildExecState : public IProcedureTreeExecState
{
public:
    virtual ~BGSProcedureTreeOneChildExecState();

    Object08* unk08;  // 08
};
static_assert(sizeof(BGSProcedureTreeOneChildExecState) == 0x10, "the size its deleting destructor passes to the delete");
