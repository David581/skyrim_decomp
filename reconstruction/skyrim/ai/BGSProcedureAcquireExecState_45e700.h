// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureAcquireExecState, IProcedureTreeExecState: EXE_RTTI
// IProcedureTreeExecState::Unk01 to IProcedureTreeExecState::Unk05, IProcedureTreeExecState::SaveGame, BGSProcedureAcquireExecState::SaveGame, BGSProcedureAcquireExecState::unk08, BGSProcedureAcquireExecState::target, BGSProcedureAcquireExecState::unk10, BGSProcedureAcquireExecState::unk18, BGSProcedureAcquireExecState::child, a_buffer, a_context: GUESS(low); SaveGame is slot 6, which the compared code also calls on the child state; the merged unit BGSProcedureEatExecState_464ba0.h uses the same name
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();                                // 00
    virtual void Unk01();                                              // 01
    virtual void Unk02();                                              // 02
    virtual void Unk03();                                              // 03
    virtual void Unk04();                                              // 04
    virtual void Unk05();                                              // 05
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context);  // 06
};

class BGSProcedureAcquireExecState : public IProcedureTreeExecState
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context) override;

    std::uint32_t            unk08;   // 08
    ObjectRefHandle          target;  // 0C
    std::uint32_t            unk10;   // 10
    TESForm*                 unk18;   // 18
    IProcedureTreeExecState* child;   // 20
};
static_assert(offsetof(BGSProcedureAcquireExecState, target) == 0x0C, "BGSProcedureAcquireExecState::target offset");
static_assert(offsetof(BGSProcedureAcquireExecState, child) == 0x20, "BGSProcedureAcquireExecState::child offset");
