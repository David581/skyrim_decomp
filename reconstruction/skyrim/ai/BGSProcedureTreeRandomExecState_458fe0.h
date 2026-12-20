// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IProcedureTreeExecState, BGSProcedureTreeOneChildExecState, BGSTypedItem, BGSProcedureTreeRandomExecState: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BGSProcedureTreeOneChildExecState::unk08, BGSProcedureTreeRandomExecState::unk10, BGSProcedureTreeRandomExecState::unk18: GUESS(low); offsets from the image, purposes unknown
// Object08: GUESS(low) STANDIN
// Object08::Function45ab50: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class BGSProcedureTreeRandomExecState;

class BGSProcedureTreeOneChildExecState;

template <class, class>
class BGSTypedItem;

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
    virtual ~BGSProcedureTreeOneChildExecState()
    {
        unk08->Function45ab50();
        unk08 = nullptr;
    }

    Object08* unk08;  // 08
};

template <>
class BGSTypedItem<BGSProcedureTreeRandomExecState, BGSProcedureTreeOneChildExecState> : public BGSProcedureTreeOneChildExecState
{
public:
    virtual ~BGSTypedItem() = default;
};

class BGSProcedureTreeRandomExecState : public BGSTypedItem<BGSProcedureTreeRandomExecState, BGSProcedureTreeOneChildExecState>
{
public:
    BGSProcedureTreeRandomExecState();
    virtual ~BGSProcedureTreeRandomExecState() = default;  // frees the array at 0x18; the base gives up its child

    std::uint8_t unk10[0x8];  // 10
    BSTArray<void*> unk18;  // 18
};
static_assert(sizeof(BGSProcedureTreeRandomExecState) == 0x30, "the size the deleting destructor frees");
