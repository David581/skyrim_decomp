// Source exposure: mixed (community declarations; Fallout 4 symbol file; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureSandboxExecState: EXE_RTTI
// BGSProcedureSandboxExecState::location, BGSProcedureSandboxExecState::pathRequest, BGSProcedureSandboxExecState::procedureExecState, BGSProcedureSandboxExecState::targetWrapper: SYMBOLS(fo4-pdb); that game's names for the members in the same order
// BGSProcedureSandboxExecState::unk08, BGSProcedureSandboxExecState::potentialTargets, BGSProcedureSandboxExecState::unk38, BGSProcedureSandboxExecState::unk50, BGSProcedureSandboxExecState::Function482320: GUESS(low)
// PooledState, StatePool, StatePools: from skyrim/ai/PooledState.h, labelled there
// PooledState45d070, StatePool45d070, StatePools45d070, Part454360, IProcedureTreeExecState, BGSTypedItem: from skyrim/ai/BGSProcedureAcquireExecState_45ec90.h, labelled there
// BSTArray: from bscore/IOManager.h
// BSTSmartPointer, CountedObject: from bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "bscore/IOManager.h"
#include "skyrim/ai/BGSProcedureAcquireExecState_45ec90.h"
#include "skyrim/ai/PooledState.h"

class BGSProcedureSandboxExecState;

template <>
class BGSTypedItem<BGSProcedureSandboxExecState, IProcedureTreeExecState> : public IProcedureTreeExecState
{
public:
    virtual ~BGSTypedItem() = default;
};

class BGSProcedureSandboxExecState : public BGSTypedItem<BGSProcedureSandboxExecState, IProcedureTreeExecState>
{
public:
    ~BGSProcedureSandboxExecState() override;  // 00, compared: 0x47df30

    void Function482320();  // callee at 0x482320, declared only

    std::uint64_t                  unk08;               // 08
    BSTArray                       potentialTargets;    // 10
    PooledState*                   location;            // 28
    BSTSmartPointer<CountedObject> pathRequest;         // 30
    std::uint64_t                  unk38;               // 38
    PooledState45d070*             procedureExecState;  // 40
    Part454360                     targetWrapper;       // 48
    std::uint8_t                   unk50[0x68];         // 50
};
static_assert(offsetof(BGSProcedureSandboxExecState, procedureExecState) == 0x40, "BGSProcedureSandboxExecState::procedureExecState offset");
static_assert(sizeof(BGSProcedureSandboxExecState) == 0xB8, "BGSProcedureSandboxExecState size");
