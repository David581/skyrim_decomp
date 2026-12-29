// Source exposure: mixed (the image's run-time type information; the pinned image listing; adapted from the Fallout 4 sibling decompilation; community declarations; names of the merged unit BGSProcedureForceGreet_472dd0.h, which come from the Fallout 4 source).
// Code origin: body adapted from the Fallout 4 decompilation and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_o2.cpp:125
// BGSProcedurePatrol_479480: STANDIN EXE_RTTI; the class BGSProcedurePatrol of BGSProcedurePatrol.h, whose base declares other slots; the function is in slot 10 of the class's table
// BGSProcedurePatrol_479480::InitExecState, BGSProcedurePatrol_479480::InitActorLocation, BGSProcessContext_479480, BGSVisitProceduresInitActorLocation_479480: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; the names the merged unit BGSProcedureForceGreet_472dd0.h gives the same two slots and their arguments
// BGSVisitProceduresInitActorLocation_479480::usable, BGSProcessContext_479480::state, PatrolState_479480, PatrolState_479480::target: GUESS(low); after the Fallout 4 decompilation
// BGSProcedurePatrol_479480::Slot01 to BGSProcedurePatrol_479480::Slot08, BGSProcessContext_479480::unk00, PatrolState_479480::unk00, BGSVisitProceduresInitActorLocation_479480::unk00, BGSVisitProceduresInitActorLocation_479480::unk1C, BGSVisitProceduresInitActorLocation_479480::SetReference_496510, a_context, a_visitor, a_handle: GUESS(low)
// PatrolActorPackageData_479480, PatrolActorPackageData_479480::Function7bc520: GUESS(low) STANDIN; the merged class PatrolActorPackageData with the second of its two accessors, which the merged unit Obj7bc520.h has on an unnamed class
// TESObjectREFR_479480, TESForm_479480, TESForm_479480::formFlags: GUESS(low) STANDIN; in CommonLibSSE-NG without the suffixes; the merged classes hide the flags in unnamed bytes
// TESForm_479480::HasFlag13, TESForm_479480::unk08, TESForm_479480::unk14, PatrolRefHandle, PatrolRefPointer17ebe0: GUESS(low); the sibling calls the test IsDisabled, but CommonLibSSE-NG gives this bit of a reference other meanings
// HandleManager17ebe0, BSPointerHandleSmartPointer, BSPointerHandle, BSHandleRefObject, PatrolActorPackageData: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "unmapped/leaves/PatrolActorPackageData_7bc510.h"

class TESForm_479480
{
public:
    virtual ~TESForm_479480();

    bool HasFlag13() const { return (formFlags >> 13) & 1; }

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint8_t  unk14[0xC];  // 14
};
static_assert(sizeof(TESForm_479480) == 0x20, "TESForm_479480 size");

class TESObjectREFR_479480 : public TESForm_479480, public BSHandleRefObject
{
};

using PatrolRefHandle = BSPointerHandle<TESObjectREFR_479480>;
using PatrolRefPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR_479480>>;

class PatrolActorPackageData_479480 : public PatrolActorPackageData
{
public:
    PatrolRefHandle Function7bc520() const;  // callee at 0x7bc520; the reference the patrol is at
};

// What a running patrol keeps between updates.
class PatrolState_479480
{
public:
    std::uint8_t                   unk00[0x10];  // 00
    PatrolActorPackageData_479480* target;       // 10
};
static_assert(offsetof(PatrolState_479480, target) == 0x10, "PatrolState_479480::target offset");

class BGSProcessContext_479480
{
public:
    void*               unk00;  // 00
    PatrolState_479480* state;  // 08
};

// Where the procedure reports what it will act on.
class BGSVisitProceduresInitActorLocation_479480
{
public:
    void SetReference_496510(const PatrolRefHandle& a_handle);

    std::uint8_t unk00[0x1C];  // 00
    std::uint8_t unk1C[0x3];   // 1C
    bool         usable;       // 1F
};
static_assert(offsetof(BGSVisitProceduresInitActorLocation_479480, usable) == 0x1F, "BGSVisitProceduresInitActorLocation_479480::usable offset");

class BGSProcedurePatrol_479480
{
public:
    virtual ~BGSProcedurePatrol_479480();                             // 00
    virtual void Slot01();                                            // 01
    virtual void Slot02();                                            // 02
    virtual void Slot03();                                            // 03
    virtual void Slot04();                                            // 04
    virtual void Slot05();                                            // 05
    virtual void Slot06();                                            // 06
    virtual void Slot07();                                            // 07
    virtual void Slot08();                                            // 08
    virtual void InitExecState(BGSProcessContext_479480& a_context) const;  // 09
    virtual void InitActorLocation(BGSProcessContext_479480& a_context, BGSVisitProceduresInitActorLocation_479480& a_visitor) const;  // 0A, compared: 0x479480
};
