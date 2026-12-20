// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IProcedureTreeExecState, BGSTypedItem, BGSProcedureEscortExecState: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BGSProcedureEscortExecState::unk08, BGSProcedureEscortExecState::unk10, BGSProcedureEscortExecState::unk28, BGSProcedureEscortExecState::unk30: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bscore/BSTSmartPointer.h"
#include "skyrim/ai/PooledState.h"

class BGSProcedureEscortExecState;

class IProcedureTreeExecState;

template <class, class>
class BGSTypedItem;

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState() {}
};

template <>
class BGSTypedItem<BGSProcedureEscortExecState, IProcedureTreeExecState> : public IProcedureTreeExecState
{
public:
    virtual ~BGSTypedItem() = default;
};

class BGSProcedureEscortExecState : public BGSTypedItem<BGSProcedureEscortExecState, IProcedureTreeExecState>
{
public:
    virtual ~BGSProcedureEscortExecState();

    PooledState* unk08;  // 08
    BSTArray<void*> unk10;  // 10
    BSTSmartPointer<CountedObject> unk28;  // 28
    std::uint8_t unk30[0x10];  // 30
};
static_assert(sizeof(BGSProcedureEscortExecState) == 0x40, "the size its deleting destructor passes to the delete");
