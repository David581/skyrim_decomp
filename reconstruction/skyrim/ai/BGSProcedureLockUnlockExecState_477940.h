// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// IProcedureTreeExecState, BGSTypedItem, BGSProcedureLockUnlockExecState: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BGSProcedureLockUnlockExecState::unk08, BGSProcedureLockUnlockExecState::unk10: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/PooledState.h"

class BGSProcedureLockUnlockExecState;

class IProcedureTreeExecState;

template <class, class>
class BGSTypedItem;

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState() {}
};

template <>
class BGSTypedItem<BGSProcedureLockUnlockExecState, IProcedureTreeExecState> : public IProcedureTreeExecState
{
public:
    virtual ~BGSTypedItem() = default;
};

class BGSProcedureLockUnlockExecState : public BGSTypedItem<BGSProcedureLockUnlockExecState, IProcedureTreeExecState>
{
public:
    virtual ~BGSProcedureLockUnlockExecState();

    PooledState* unk08;  // 08
    std::uint8_t unk10[0x8];  // 10
};
static_assert(sizeof(BGSProcedureLockUnlockExecState) == 0x18, "the size the deleting destructor frees");
