// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PooledState45d070, PooledState45d070::GetKind, PooledState45d070::Slot00, PooledState45d070::Slot01, PooledState45d070::Slot02, PooledState45d070::Slot03, PooledState45d070::Slot04, StatePool45d070, StatePool45d070::Slot00, StatePool45d070::Slot01, StatePool45d070::Give, StatePools45d070, StatePools45d070::Get45adc0, StatePools45d070::Find45d070, Part454360, Part454360::unk00: GUESS(low) STANDIN
// IProcedureTreeExecState, BGSTypedItem, BGSProcedureAcquireExecState: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BGSProcedureAcquireExecState::unk08, BGSProcedureAcquireExecState::unk18, BGSProcedureAcquireExecState::unk20, BGSProcedureAcquireExecState::unk28, BGSProcedureAcquireExecState::unk30: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

class BGSProcedureAcquireExecState;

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

// A member destroyed out of line; only its first word is declared.
class Part454360
{
public:
    ~Part454360();  // callee at 0x454360

    std::uint64_t unk00;  // 00
};

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState() {}
};

template <>
class BGSTypedItem<BGSProcedureAcquireExecState, IProcedureTreeExecState> : public IProcedureTreeExecState
{
public:
    virtual ~BGSTypedItem() = default;
};

class BGSProcedureAcquireExecState : public BGSTypedItem<BGSProcedureAcquireExecState, IProcedureTreeExecState>
{
public:
    virtual ~BGSProcedureAcquireExecState();

    std::uint8_t unk08[0x10];  // 08
    std::uint64_t unk18;  // 18
    PooledState45d070* unk20;  // 20
    Part454360 unk28;  // 28
    std::uint8_t unk30[0x18];  // 30
};
static_assert(sizeof(BGSProcedureAcquireExecState) == 0x48, "the size the deleting destructor frees");
