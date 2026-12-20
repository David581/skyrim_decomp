// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IProcedureTreeExecState, BGSTypedItem, BGSProcedureHoverExecState: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BGSProcedureHoverExecState::unk08, BGSProcedureHoverExecState::unk10, BGSProcedureHoverExecState::unk18: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "skyrim/ai/PooledState.h"

class BGSProcedureHoverExecState;

class IProcedureTreeExecState;

template <class, class>
class BGSTypedItem;

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState() {}
};

template <>
class BGSTypedItem<BGSProcedureHoverExecState, IProcedureTreeExecState> : public IProcedureTreeExecState
{
public:
    virtual ~BGSTypedItem() = default;
};

class BGSProcedureHoverExecState : public BGSTypedItem<BGSProcedureHoverExecState, IProcedureTreeExecState>
{
public:
    virtual ~BGSProcedureHoverExecState();

    PooledState* unk08;  // 08
    BSTSmartPointer<CountedObject> unk10;  // 10
    std::uint8_t unk18[0x8];  // 18
};
static_assert(sizeof(BGSProcedureHoverExecState) == 0x20, "the size its deleting destructor passes to the delete");
