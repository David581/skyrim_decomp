// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_a_f4.cpp:276
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureUseIdleMarkerExecState, TESIdleForm, TESObjectREFR: EXE_RTTI
// BGSProcedureUseIdleMarkerExecState::UpdateMovingToTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcessContext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GameSetting, GameSetting::value: GUESS(low)
// Actor, Actor::currentProcess, AIProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::CalculateMoveMode, AIProcess::SetActorsAnimation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR::unk00, Actor::unk30, BSPathingRequest, a_context, a_other, a_unk2, a_unk3, a_actor, a_distanceSquared, a_radiusSquared, a_outerRadiusSquared, a_unk5, a_unk6, a_mode, a_run: GUESS(low)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BGSProcedureUseIdleMarkerExecState::newPackage, BGSProcedureUseIdleMarkerExecState::target, BGSProcedureUseIdleMarkerExecState::currentIdle, BGSProcedureUseIdleMarkerExecState::packageIdleNumber, BGSProcedureUseIdleMarkerExecState::pathRequest, BGSProcedureUseIdleMarkerExecState::skipMovement, BGSProcessContext::params, ProcessParams, ProcessParams::actor, g_aiMarkerDestinationRadius209f9d8: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// TESObjectREFR::GetDistanceSquared: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class BSPathingRequest;
class TESIdleForm;
class Actor;

// A game setting that holds a number.
struct GameSetting
{
    void* unk00;  // 00
    float value;  // 08
};
static_assert(offsetof(GameSetting, value) == 0x8, "GameSetting::value offset");

// How close an actor has to come to an idle marker.
extern GameSetting g_aiMarkerDestinationRadius209f9d8;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    float GetDistanceSquared(const TESObjectREFR* a_other, bool a_unk2, bool a_unk3) const;  // callee at 0x2f41e0, declared only
};

class AIProcess
{
public:
    // callee at 0x6f59a0, declared only
    std::uint32_t CalculateMoveMode(Actor* a_actor, float a_distanceSquared, float a_radiusSquared, float a_outerRadiusSquared, bool a_unk5, bool a_unk6);
    void          SetActorsAnimation(Actor* a_actor, std::uint32_t a_mode, bool a_run);  // callee at 0x6f5b00, declared only
};

// Partial view: only the process.
class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk30[0xC8];     // 30
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

struct ProcessParams
{
    Actor* actor;  // 00
};

// What a procedure is run with.
struct BGSProcessContext
{
    ProcessParams* params;  // 00
};

class BGSProcedureUseIdleMarkerExecState
{
public:
    virtual ~BGSProcedureUseIdleMarkerExecState();  // 00

    void UpdateMovingToTarget(BGSProcessContext& a_context);  // compared: 0x48e4f0

    bool                           newPackage;         // 08
    BSPointerHandle<TESObjectREFR> target;             // 0C
    TESIdleForm*                   currentIdle;        // 10
    std::int32_t                   packageIdleNumber;  // 18
    BSPathingRequest*              pathRequest;        // 20
    bool                           skipMovement;       // 28
};
static_assert(offsetof(BGSProcedureUseIdleMarkerExecState, target) == 0xC, "BGSProcedureUseIdleMarkerExecState::target offset");
