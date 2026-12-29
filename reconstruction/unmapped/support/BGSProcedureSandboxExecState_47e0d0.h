// Source exposure: mixed (the image's run-time type information; the pinned image listing; adapted from the Fallout 4 sibling decompilation; community declarations through BSTArray.h and BSTSmartPointer.h).
// Code origin: original reconstruction from the pinned image listing; the two names of the recycled members follow the Fallout 4 decompilation of a neighbouring class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureSandboxExecState: EXE_RTTI; the function is in slot 2 of its table
// BGSProcedureSandboxExecState::RecycleChildren: GUESS(low); the name the Fallout 4 decompilation gives the same slot of BGSProcedureDialogueActivateExecState
// BGSProcedureSandboxExecState::Slot01, BGSProcedureSandboxExecState::Recycle, BGSProcedureSandboxExecState::Function482320: GUESS(low)
// BGSProcedureSandboxExecState::unk08, BGSProcedureSandboxExecState::array10, BGSProcedureSandboxExecState::location28, BGSProcedureSandboxExecState::unk30, BGSProcedureSandboxExecState::unk38, BGSProcedureSandboxExecState::execState40, BGSProcedureSandboxExecState::unk48, BGSProcedureSandboxExecState::unk50: GUESS(low); offsets from the image, purposes unknown
// IProcedureTreeExecState, PooledStateRecycling, PooledState, PooledState45d070, Part454360, BSTArray, BSTSmartPointer, CountedObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bscore/BSTSmartPointer.h"
#include "skyrim/ai/PooledStateRecycling.h"

// What a running sandbox procedure keeps between updates.
class BGSProcedureSandboxExecState : public IProcedureTreeExecState
{
public:
    BGSProcedureSandboxExecState();
    virtual ~BGSProcedureSandboxExecState();  // 00
    virtual void Slot01();                    // 01
    virtual void RecycleChildren();           // 02, compared: 0x47e0d0

    void Function482320();  // callee at 0x482320

    // Empties the list and hands the two held objects back; the destructor does the same.
    void Recycle()
    {
        Function482320();
        array10.Clear();
        PooledStateRecycling::RecycleExecState(execState40);
        execState40 = nullptr;
        PooledStateRecycling::RecycleWorldLocation(location28);
        location28 = nullptr;
    }

    std::uint64_t                  unk08;        // 08
    BSTArray<void*>                array10;      // 10
    PooledState*                   location28;   // 28
    BSTSmartPointer<CountedObject> unk30;        // 30
    std::uint64_t                  unk38;        // 38
    PooledState45d070*             execState40;  // 40
    Part454360                     unk48;        // 48
    std::uint8_t                   unk50[0x68];  // 50
};
static_assert(offsetof(BGSProcedureSandboxExecState, array10) == 0x10, "BGSProcedureSandboxExecState::array10 offset");
static_assert(offsetof(BGSProcedureSandboxExecState, location28) == 0x28, "BGSProcedureSandboxExecState::location28 offset");
static_assert(offsetof(BGSProcedureSandboxExecState, execState40) == 0x40, "BGSProcedureSandboxExecState::execState40 offset");
static_assert(sizeof(BGSProcedureSandboxExecState) == 0xB8, "the size the deleting destructor frees");
