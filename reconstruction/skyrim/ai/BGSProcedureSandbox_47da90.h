// Source exposure: mixed (the pinned image listing and the run-time type information of the image; the Fallout 4 sibling for a name and a resemblance; through skyrim/ai/BGSProcedureBase.h, skyrim/ai/BGSProcedureSandboxExecState.h and skyrim/interface/UI_62cd70.h, what their exposure lines name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureSandbox, BGSVisitProceduresInitActorLocation, BGSProcessContext, BGSProcessParams, Actor, TESObjectREFR, TESForm, IAIWorldLocation, IAIWorldLocation::IsValid: GUESS(low)
// BGSProcedureSandbox::InitActorLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_3_f4.cpp:880 resembles BGSProcedureSandbox::InitActorLocation (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSProcedureBase, IProcedure, HandleManager17ebe0, BSPointerHandleSmartPointer, BSHandleRefObject: from the included headers, labelled there
// BGSProcedureSandboxExecState, PickProcedure, bShouldPickNewProcedure, hCurrentTargetObject, pLocation: from skyrim/ai/BGSProcedureSandboxExecState.h, labelled there
// UI, g_ui219e5c0, numPausesGame: from skyrim/interface/UI_62cd70.h, labelled there
// Slot01 to Slot11 and Slot13 to Slot16: GUESS(low) STANDIN; virtual functions whose names are unknown, numbered by their slot in hex; the run-time type information of the image gives the table of IAIWorldLocation 23 slots
// sourceFiles, formFlags, formID, inGameFormFlags, formType, unk1B, unk1C, unk30, baseObject, unk48, actorState1, unkCC, currentProcess, pActor, unk08, pPackageData, RefrPointer17ebe0, rParams, rExecState, field08, unk10, unk18, unk1D, unk1E, field20: GUESS(low)
// a_context, a_handle, a_location, a_visitor, handle, state: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSProcedureBase.h"
#include "BGSProcedureSandboxExecState.h"
#include "../interface/UI_62cd70.h"

class Actor;
class BGSProcessContext;
class IAIWorldLocation;
class TESObjectREFR;

class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();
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
    virtual bool IsValid();  // 12
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
};

class TESForm
{
public:
    virtual ~TESForm();

    void*         sourceFiles;
    std::uint32_t formFlags;
    std::uint32_t formID;
    std::uint16_t inGameFormFlags;
    std::uint8_t  formType;
    std::uint8_t  unk1B;
    std::uint32_t unk1C;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];
    TESForm*     baseObject;
    std::uint8_t unk48[0x80];
};
static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "TESObjectREFR::baseObject offset");
static_assert(sizeof(TESObjectREFR) == 0xC8, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    std::uint32_t actorState1;
    std::uint8_t  unkCC[0x2C];
    void*         currentProcess;
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class BGSProcessParams
{
public:
    Actor*        pActor;
    std::uint64_t unk08;
    void*         pPackageData;
};

class BGSProcessContext
{
public:
    void   SetNodeFailed();
    // The actor this context belongs to.
    Actor* GetActor() const { return rParams.pActor; }

    BGSProcessParams&        rParams;
    IProcedureTreeExecState& rExecState;
};

class BGSVisitProceduresInitActorLocation
{
public:
    virtual ~BGSVisitProceduresInitActorLocation();
    void Function496510(const std::uint32_t& a_handle);
    void Function4964b0(IAIWorldLocation* a_location);

    void*         field08;
    std::uint8_t  unk10[0x8];
    std::uint32_t unk18;
    std::uint8_t  unk1C;
    std::uint8_t  unk1D;
    std::uint8_t  unk1E[2];
    bool          field20;
};
static_assert(offsetof(BGSVisitProceduresInitActorLocation, field08) == 0x08, "field08 offset");
static_assert(offsetof(BGSVisitProceduresInitActorLocation, unk1C) == 0x1C, "unk1C offset");
static_assert(offsetof(BGSVisitProceduresInitActorLocation, unk1D) == 0x1D, "unk1D offset");
static_assert(offsetof(BGSVisitProceduresInitActorLocation, field20) == 0x20, "field20 offset");

class BGSProcedureSandbox : public BGSProcedureBase
{
public:
    virtual void InitActorLocation(BGSProcessContext& a_context, BGSVisitProceduresInitActorLocation& a_visitor);
};
