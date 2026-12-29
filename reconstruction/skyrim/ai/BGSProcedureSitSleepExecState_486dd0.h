// Source exposure: mixed (sibling decompilation code; community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: declarations as labelled below, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_0_f4.cpp:223
// BGSProcedureSitSleepExecState, BGSProcedureActivateExecState: EXE_RTTI STANDIN; partial views
// BGSProcedureSitSleepExecState::ProcessHigh, arContext, pFurniture, pActivateExecState, bSleep: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFaceGenAnimationData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged views come with an actor class of their own
// BSFaceGenAnimationData::Function424410, a_set, a_now: GUESS(low); as in the merged skyrim_shared/actors/Actor_67a7e0.h
// BGSProcedureActivateExecState::Function45f4d0: GUESS(low); the merged unit unmapped/support/Obj45f4d0_45f4d0.cpp has it in a class named after its address
// unk21A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function487600, a_out, unk000, BGSProcedureSitSleepExecState::unk18: GUESS(low)
// IAITarget, BSPathingRequest: EXE_RTTI STANDIN; partial views, declared again because the merged ones come with the other counted base of references
// AITargetContext: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged IAITarget_485e60.h
// GetTargetHandle, IsAtTarget, apRef, HasNext, Next, pQuest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged IAITarget_485e60.h and BGSProcedureActivateExecState_461550.h
// AITargetContext::AITargetContext, a_user, a_quest, rUser, Slot*: GUESS(low); as in the merged IAITarget_485e60.h
// Adapted bodies: AITargetContext::AITargetContext from the merged IAITarget_485e60.h
// Actor, ActorProcess, BGSProcessContext, BSIntrusiveRefCounted, BSTSmartPointer, IProcedureTreeExecState, ObjectRefHandle, TESObjectREFR: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "skyrim_shared/actors/Actor_6a1170.h"
#include "BGSProcedureBase_485e60.h"

// A request for a path; the last holder deletes it. Partial view: the later slots and the members are left out.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();                                                          // 00
};

// Whom a target is looked up for, and the quest it belongs to.
struct AITargetContext
{
    // Remembers the user and the quest.
    AITargetContext(TESObjectREFR& a_user, const TESQuest* a_quest) :
        rUser(a_user), pQuest(a_quest)
    {
    }

    TESObjectREFR&  rUser;   // 00
    const TESQuest* pQuest;  // 08
};
static_assert(sizeof(AITargetContext) == 0x10, "AITargetContext size");

// Something a package procedure is aimed at.
class IAITarget
{
public:
    virtual ~IAITarget();                                                                 // 00
    virtual void Slot01();                                                                // 01
    virtual void Slot02();                                                                // 02
    virtual void Slot03();                                                                // 03
    virtual ObjectRefHandle GetTargetHandle(const AITargetContext& arContext) const;      // 04
    virtual void Slot05();                                                                // 05
    virtual void Slot06();                                                                // 06
    virtual bool IsAtTarget(const AITargetContext& arContext, TESObjectREFR* apRef) const;// 07
    virtual bool HasNext();                                                               // 08
    virtual void Next();                                                                  // 09
};

// The animated face of an actor.
class BSFaceGenAnimationData
{
public:
    void Function424410(bool a_set, bool a_now);  // callee at 0x424410

    std::uint8_t unk000[0x21A];  // 000
    bool         unk21A;         // 21A, set while the eyes are held shut
};
static_assert(offsetof(BSFaceGenAnimationData, unk21A) == 0x21A, "BSFaceGenAnimationData::unk21A offset");

// The running state of the procedure that activates things. Its members are left out.
class BGSProcedureActivateExecState : public IProcedureTreeExecState
{
public:
    // Hands out the path request it waits for, or nothing.
    void Function45f4d0(BSTSmartPointer<BSPathingRequest>& a_out) const;  // callee at 0x45f4d0
};

// The running state of the procedures that make an actor sit down or go to sleep.
class BGSProcedureSitSleepExecState : public IProcedureTreeExecState
{
public:
    void ProcessHigh(BGSProcessContext& arContext);     // compared: 0x486dd0
    void Function487600(BGSProcessContext& arContext);  // callee at 0x487600; guess: brings the actor to the furniture

    IAITarget*                     pFurniture;          // 08
    BGSProcedureActivateExecState* pActivateExecState;  // 10
    std::uint64_t                  unk18;               // 18
    bool                           bSleep;              // 20
};
static_assert(offsetof(BGSProcedureSitSleepExecState, pFurniture) == 0x08, "BGSProcedureSitSleepExecState::pFurniture offset");
static_assert(offsetof(BGSProcedureSitSleepExecState, bSleep) == 0x20, "BGSProcedureSitSleepExecState::bSleep offset");
static_assert(sizeof(BGSProcedureSitSleepExecState) == 0x28, "BGSProcedureSitSleepExecState size");
