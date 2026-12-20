// Source exposure: mixed (pinned-image observations; community declarations).
// Code origin: original; target observations and community declarations
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureActivateExecState, BGSProcedureActivateExecState::Process, BGSProcessContext: CRASHLOGGER_PDB(59818@2026.10.24)
// IProcedureTreeExecState: EXE_RTTI
// ActivateTarget, ProcessOwner, GetOwnerState, AbortProcess, ProcessNear, ProcessFar, SlotNN, unk08, unk10, unk18, owner: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The owner a process runs for; the first field is the object whose state is queried.
struct ProcessOwner
{
    void* unk00;
};

struct BGSProcessContext
{
    void* GetOwnerHandle() const { return owner->unk00; }

    ProcessOwner* owner;  // 00
};

// The object being activated; slot 0x12 answers whether the activation can go ahead.
class ActivateTarget
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual bool CanActivate();
};

// external; the state query at 0x6af250
std::int32_t GetOwnerState(void* a_owner);
// external; the abort path at 0x496600
void AbortProcess(BGSProcessContext& a_context);

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();
};

class BGSProcedureActivateExecState : public IProcedureTreeExecState
{
public:
    virtual void Process(BGSProcessContext& a_context);  // compared: 0x45f430

    void ProcessNear(BGSProcessContext& a_context);  // external; 0x45f920
    void ProcessFar(BGSProcessContext& a_context);   // external; 0x460f40

    void*           unk08;  // 08
    void*           unk10;  // 10
    ActivateTarget* unk18;  // 18
    std::uint8_t    unk20[0x18];  // 20
};
static_assert(sizeof(BGSProcedureActivateExecState) == 0x38, "BGSProcedureActivateExecState size");
