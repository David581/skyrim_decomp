// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PooledState45d070, PooledState45d070::GetKind, PooledState45d070::Slot00, PooledState45d070::Slot01, PooledState45d070::Slot02, PooledState45d070::Slot03, PooledState45d070::Slot04, StatePool45d070, StatePool45d070::Slot00, StatePool45d070::Slot01, StatePool45d070::Give, StatePools45d070, StatePools45d070::Get45adc0, StatePools45d070::Find45d070: GUESS(low) STANDIN
// IProcedureTreeExecState, BGSTypedItem, BGSProcedureSitSleepExecState: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BGSProcedureSitSleepExecState::unk08, BGSProcedureSitSleepExecState::unk10, BGSProcedureSitSleepExecState::unk18, BGSProcedureSitSleepExecState::unk20, BGSProcedureSitSleepExecState::unk21: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"

class BGSProcedureSitSleepExecState;

class IProcedureTreeExecState;

template <class, class>
class BGSTypedItem;

// An execution state that goes back to the pool its kind came from; only the slot that names the kind is known.
class PooledState45d070
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual const void* const& GetKind();  // 05
};

class StatePool45d070
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Give(PooledState45d070* a_state);  // 02
};

// Every pool, looked up by kind.
class StatePools45d070
{
public:
    static StatePools45d070* Get45adc0();              // callee at 0x45adc0
    StatePool45d070* Find45d070(const void* const& a_kind);  // callee at 0x45d070
};

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState() {}
};

template <>
class BGSTypedItem<BGSProcedureSitSleepExecState, IProcedureTreeExecState> : public IProcedureTreeExecState
{
public:
    virtual ~BGSTypedItem() = default;
};

class BGSProcedureSitSleepExecState : public BGSTypedItem<BGSProcedureSitSleepExecState, IProcedureTreeExecState>
{
public:
    virtual ~BGSProcedureSitSleepExecState();

    std::uint64_t unk08;  // 08
    PooledState45d070* unk10;  // 10
    BSTSmartPointer<CountedObject> unk18;  // 18
    std::uint8_t unk20;  // 20
    std::uint8_t unk21[0x7];  // 21
};
static_assert(sizeof(BGSProcedureSitSleepExecState) == 0x28, "the size the deleting destructor frees");
