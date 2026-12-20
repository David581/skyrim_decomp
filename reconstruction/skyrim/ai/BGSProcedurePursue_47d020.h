// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedurePursue: EXE_RTTI; the compared function is slot 0C of the BGSProcedurePursue vftable
// BGSProcedureFollowExecState, BGSProcedureFollowExecState::FollowWrapper: CRASHLOGGER_PDB(59818@2026.10.24); the PDB name of the compared callee 0x46fbc0
// BGSProcedurePursue::Function47d020, BGSProcedurePursue::Slot01 to BGSProcedurePursue::Slot08, BGSProcedurePursue::Slot09, BGSProcedurePursue::Slot0A, BGSProcedurePursue::Slot0B, BGSProcedurePursue::unk08, ProcedureContext47d020, ProcedureContext47d020::unk00, ProcedureContext47d020::execState, BGSProcedureFollowExecState::unk00, BGSProcedureFollowExecState::target, a_context, a_arg: GUESS(low); slot 09 is the procedure's own 0x47ccc0, which looks the same target up again
// TESForm, TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// TESForm::unk08: GUESS(low)
// RefPtr17ebe0: STANDIN GUESS(low); a local name for the shared smart pointer over the lookup copy at 0x17ebe0
// HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

struct ProcedureContext47d020;

class BGSProcedureFollowExecState
{
public:
    void FollowWrapper(ProcedureContext47d020& a_context, bool a_arg);  // compared callee: 0x46fbc0

    std::uint64_t   unk00;   // 00
    ObjectRefHandle target;  // 08
};
static_assert(offsetof(BGSProcedureFollowExecState, target) == 0x08, "BGSProcedureFollowExecState::target offset");

struct ProcedureContext47d020
{
    std::uint64_t                unk00;      // 00
    BGSProcedureFollowExecState* execState;  // 08
};
static_assert(offsetof(ProcedureContext47d020, execState) == 0x08, "ProcedureContext47d020::execState offset");

class BGSProcedurePursue
{
public:
    virtual ~BGSProcedurePursue();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09(ProcedureContext47d020& a_context);           // 09
    virtual void Slot0A();                                            // 0A
    virtual void Slot0B();                                            // 0B
    virtual void Function47d020(ProcedureContext47d020& a_context);   // 0C

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(BGSProcedurePursue) == 0x38, "BGSProcedurePursue size");
