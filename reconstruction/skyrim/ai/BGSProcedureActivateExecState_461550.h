// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_6_f4.cpp:801
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureActivateExecState, BSPathingRequest, TESObjectREFR: EXE_RTTI
// IAITarget, TESBoundObject, TESQuest, IAIWorldLocation: EXE_RTTI
// BGSProcedureActivateExecState::AdvanceToNextTargetOrSetProcedureComplete, BGSProcedureActivateExecState::SetLocationFromTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IAITarget::GetRef, IAITarget::GetTargetObject, IAITarget::HasNext, IAITarget::Next, AITargetContext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IAITarget::Slot01 to IAITarget::Slot07: GUESS(low)
// BGSProcessContext, BGSProcessContext::SetNodeSucceeded, BGSProcessContext::SetNodeFailed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, Actor::currentProcess, AIProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::SetTarget, AIProcess::ClearActionHeadTrackTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::unk00, ObjectRefHandle, kNullHandle219e55c, a_actor, a_target, a_context, a_enabled: GUESS(low)
// BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// BGSProcedureActivateExecState::activateItem, BGSProcedureActivateExecState::activateObject, BGSProcedureActivateExecState::location, BGSProcedureActivateExecState::request, BGSProcedureActivateExecState::numToActivate, BGSProcedureActivateExecState::activateAnimTimer, BGSProcedureActivateExecState::activateAnim, BGSProcedureActivateExecState::locationIsExactForFurniture, AITargetContext::actor, AITargetContext::quest, BGSProcessContext::params, ProcessParams, ProcessParams::actor, ProcessParams::quest: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class BSPathingRequest;
class IAIWorldLocation;
class TESBoundObject;
class TESObjectREFR;
class TESQuest;
class Actor;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

extern const ObjectRefHandle kNullHandle219e55c;

class AIProcess
{
public:
    void SetTarget(Actor* a_actor, const ObjectRefHandle& a_target);        // callee at 0x6e9750, declared only
    void ClearActionHeadTrackTarget(bool a_enabled);  // callee at 0x6fe7a0, declared only
};

// Partial view: only the process.
class Actor
{
public:
    std::uint8_t unk00[0xF8];     // 00
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

struct ProcessParams
{
    Actor*    actor;  // 00
    TESQuest* quest;  // 08
};

// What a procedure is run with.
struct BGSProcessContext
{
    void SetNodeSucceeded();  // callee at 0x4965e0, declared only
    void SetNodeFailed();     // callee at 0x496600, declared only

    ProcessParams* params;  // 00
};

// Who asks for a target.
struct AITargetContext
{
    Actor*    actor;  // 00
    TESQuest* quest;  // 08
};
static_assert(sizeof(AITargetContext) == 0x10, "AITargetContext size");

// Something a package procedure is aimed at. Only the slots the function calls are named.
class IAITarget
{
public:
    virtual ~IAITarget();                                                    // 00
    virtual void            Slot01();                                        // 01
    virtual void            Slot02();                                        // 02
    virtual void            Slot03();                                        // 03
    virtual ObjectRefHandle GetRef(const AITargetContext& a_context);           // 04
    virtual TESBoundObject* GetTargetObject(const AITargetContext& a_context);  // 05
    virtual void            Slot06();                                        // 06
    virtual void            Slot07();                                        // 07
    virtual bool            HasNext();                                       // 08
    virtual void            Next();                                          // 09
};

class BGSProcedureActivateExecState
{
public:
    virtual ~BGSProcedureActivateExecState();  // 00

    void AdvanceToNextTargetOrSetProcedureComplete(BGSProcessContext& a_context);  // compared: 0x461550
    void SetLocationFromTarget(BGSProcessContext& a_context);                      // callee at 0x4612e0, declared only

    IAITarget*        activateItem;                 // 08
    TESBoundObject*   activateObject;               // 10
    IAIWorldLocation* location;                     // 18
    BSPathingRequest* request;                      // 20
    std::int32_t      numToActivate;                // 28
    float             activateAnimTimer;            // 2C
    bool              activateAnim;                 // 30
    bool              locationIsExactForFurniture;  // 31
};
static_assert(offsetof(BGSProcedureActivateExecState, numToActivate) == 0x28, "BGSProcedureActivateExecState::numToActivate offset");
static_assert(offsetof(BGSProcedureActivateExecState, activateAnim) == 0x30, "BGSProcedureActivateExecState::activateAnim offset");
static_assert(sizeof(BGSProcedureActivateExecState) == 0x38, "BGSProcedureActivateExecState size");
