// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureAcquireExecState, BGSProcedureAcquireExecState::RecycleChildren: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureExecState, BGSProcedureExecStateFactory, BGSProcedureExecStateManager: GUESS(low)
// GetProcedureExecStateManager, field18, childExecState, unknown00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSProcedureExecState
{
public:
    virtual ~BGSProcedureExecState();      // 00
    virtual void Slot01();                 // 01
    virtual void Slot02();                 // 02
    virtual void Slot03();                 // 03
    virtual void Slot04();                 // 04
    virtual std::uint64_t GetType() const; // 05 (+0x28)
};

class BGSProcedureExecStateFactory
{
public:
    virtual ~BGSProcedureExecStateFactory();                  // 00
    virtual void Slot01();                                    // 01
    virtual void RecycleExecState(BGSProcedureExecState* a_state);  // 02 (+0x10)
};

class BGSProcedureExecStateManager
{
public:
    BGSProcedureExecStateFactory* GetFactory(std::uint64_t a_type);  // external: 0x45d070
};

BGSProcedureExecStateManager* GetProcedureExecStateManager();  // external: 0x45adc0

class BGSProcedureAcquireExecState
{
public:
    void RecycleChildren();  // compared: 0x45e2b0

    std::uint8_t unknown00[0x18];           // 00
    void* field18;                          // 18
    BGSProcedureExecState* childExecState;  // 20
};
static_assert(offsetof(BGSProcedureAcquireExecState, field18) == 0x18, "BGSProcedureAcquireExecState::field18 offset");
static_assert(offsetof(BGSProcedureAcquireExecState, childExecState) == 0x20, "BGSProcedureAcquireExecState::childExecState offset");
