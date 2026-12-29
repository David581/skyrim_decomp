// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; more sources through the included headers, labelled there).
// Code origin: adapted from the cited sibling body; layouts, offsets and callees follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_9_o2.cpp:1798
// The merged BGSProcedureUseIdleMarkerExecState.h and BGSProcessContext.h cannot be included next to this: they bring the other counted base of the references, the one of BSHandleRefObject.h.
// BGSProcedureUseIdleMarkerExecState, TESIdleForm: EXE_RTTI
// ProcessHigh, StartMoving, UpdateMovingToTarget, UpdateAtTarget, BGSProcessContext, SetNodeFailed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingRequest: STANDIN EXE_RTTI; partial view
// GameSetting, GameSetting::value, g_aiMarkerDestinationRadius209f9d8, newPackage, target, currentIdle, packageIdleNumber, pathRequest, skipMovement, params, ProcessParams, actor, a_context: GUESS(low); as in the merged BGSProcedureUseIdleMarkerExecState_48e4f0.h
// unk00: GUESS(low)
// ObjectRefHandle, TESObjectREFR, Actor: from skyrim_shared/refs/BSPointerHandle_484c30.h, labelled there
// ActorProcess, RefHandle: from ActorProcess_6e9330.h, labelled there
// BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSTSmartPointer_739a40.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ActorProcess_6e9330.h"
#include "bscore/BSTSmartPointer_739a40.h"
#include "skyrim_shared/refs/BSPointerHandle_484c30.h"

class TESIdleForm;

// A game setting that holds a number.
struct GameSetting
{
    void* unk00;  // 00
    float value;  // 08
};
static_assert(offsetof(GameSetting, value) == 0x8, "GameSetting::value offset");

// How close an actor has to come to an idle marker.
extern GameSetting g_aiMarkerDestinationRadius209f9d8;  // external: 0x209f9d8

// What an actor asks a path to be. Partial view: only the count of its holders.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00
};

// What a procedure is run with. Partial view: only the actor.
struct ProcessParams
{
    Actor* actor;  // 00
};

// One run of a procedure.
struct BGSProcessContext
{
    void SetNodeFailed();  // external: 0x496600

    ProcessParams* params;  // 00
};

// What an actor remembers of the idle marker it goes to and uses.
class BGSProcedureUseIdleMarkerExecState
{
public:
    virtual ~BGSProcedureUseIdleMarkerExecState();  // 00

    void ProcessHigh(BGSProcessContext& a_context);           // compared: 0x48dcf0
    void StartMoving(BGSProcessContext& a_context);           // external: 0x48e260
    void UpdateMovingToTarget(BGSProcessContext& a_context);  // compared elsewhere: 0x48e4f0; the image also has it inside the compared function
    void UpdateAtTarget(BGSProcessContext& a_context);        // external: 0x48e600

    bool                              newPackage;         // 08
    ObjectRefHandle                   target;             // 0C
    TESIdleForm*                      currentIdle;        // 10
    std::int32_t                      packageIdleNumber;  // 18
    BSTSmartPointer<BSPathingRequest> pathRequest;        // 20
    bool                              skipMovement;       // 28
};
static_assert(offsetof(BGSProcedureUseIdleMarkerExecState, target) == 0xC, "BGSProcedureUseIdleMarkerExecState::target offset");
static_assert(offsetof(BGSProcedureUseIdleMarkerExecState, pathRequest) == 0x20, "BGSProcedureUseIdleMarkerExecState::pathRequest offset");
static_assert(offsetof(BGSProcedureUseIdleMarkerExecState, skipMovement) == 0x28, "BGSProcedureUseIdleMarkerExecState::skipMovement offset");
