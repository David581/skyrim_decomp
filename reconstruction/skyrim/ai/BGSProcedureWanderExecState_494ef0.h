// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IProcedureTreeExecState, BGSTypedItem, BGSProcedureWanderExecState: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BGSProcedureWanderExecState::unk08, BGSProcedureWanderExecState::unk10, BGSProcedureWanderExecState::unk18, BGSProcedureWanderExecState::unk20: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "skyrim/ai/PooledState.h"

class BGSProcedureWanderExecState;

class IProcedureTreeExecState;

template <class, class>
class BGSTypedItem;

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState() {}
};

template <>
class BGSTypedItem<BGSProcedureWanderExecState, IProcedureTreeExecState> : public IProcedureTreeExecState
{
public:
    virtual ~BGSTypedItem() = default;
};

class BGSProcedureWanderExecState : public BGSTypedItem<BGSProcedureWanderExecState, IProcedureTreeExecState>
{
public:
    virtual ~BGSProcedureWanderExecState();

    PooledState* unk08;  // 08
    std::uint8_t unk10[0x8];  // 10
    BSTSmartPointer<CountedObject> unk18;  // 18
    std::uint8_t unk20[0x8];  // 20
};
static_assert(sizeof(BGSProcedureWanderExecState) == 0x28, "the size its deleting destructor passes to the delete");
