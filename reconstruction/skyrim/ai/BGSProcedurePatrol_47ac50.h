// Source exposure: mixed (the pinned image listing; run-time type information; CrashLogger PDB names; sibling sources; community headers).
// Code origin: declarations follow the cited sibling files and community headers; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_f_o2.cpp:199 (the compared function and the steps it calls)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_f5.cpp:485 (the state of a running patrol)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp:254 (GetBoolParam)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406edb40.cpp:192 (PatrolActorPackageData)
// BGSProcedurePatrol, BGSProcedurePatrolExecState, BGSTypedItem, PatrolActorPackageData, ActorPackageData, BGSNamedPackageData: EXE_RTTI STANDIN; partial views, class names and bases from the image
// kProcedurePatrolParamTypes: EXE_RTTI
// BGSProcedurePatrol::ProcessLow, StartTravelToRefLow, TravelingToNextRefLow, AtRefLow, QHasPatrolPoints, PatrolStage, kInit, kStartTravel, kTraveling, kAtReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// fStandardPatrolPointRadius, pPatrolData, eState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSPackageDataBool, GetValue, uiFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the flags are 64 bits wide as in the merged skyrim/ai/BGSProcedureSandbox_47dc00.h
// PatrolActorPackageData::Function7bc520, unk0C to unk38, unk18, kValueBit, a_rideHorse, a_elapsed: GUESS(low)
// IPackageData, BGSProcessContext, BGSProcedureBase, BGSProcedureTyped, IProcedureTreeExecState, ParameterArray: from BGSProcedureKeepAnEyeOn_475f10.h; Actor, TESObjectREFR, TESObjectCELL: from bsscript/Actor_6c5220.h; AIProcess, PlayerCharacter: from bsscript/Actor_6ad970.h; labelled there
// GetBoolParam: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_9_o2.cpp:595 resembles BGSPackageDataBool::GetValue (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// BGSProcedurePatrol::InitActorAnimPose, BGSProcedurePatrolExecState::pSitSleepState, BGSProcedurePatrolExecState::furniture, BGSProcedurePatrolExecState::bStartFlight, pTarget, InitSit, InitSleep: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcedureSitSleepExecState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; partial view, the merged skyrim/ai/BGSProcedureSitSleepExecState_486bb0.h lacks the two functions
// PatrolFurniture, ExecStateFactory, ExecStateFactory::Create, ExecStateFactories, ExecStateFactories::Release, Get45adc0, Find45d070, g_execStateKind31ec960, a_state: GUESS(low)
// a_kind, a_target, unk00, unk18, unk48, Slot00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/Actor_6c5220.h"
#include "BGSProcedureKeepAnEyeOn_475f10.h"

// A value of a package that can carry a name (partial view: its functions are left out).
template <class Base>
class BGSNamedPackageData : public Base
{
};

// A yes/no value of a package.
class BGSPackageDataBool : public BGSNamedPackageData<IPackageData>
{
public:
    bool GetValue() const { return (uiFlags >> kValueBit) & 1; }

    static constexpr std::uint8_t kValueBit = 1;

    std::uint64_t uiFlags;  // 08
};
static_assert(offsetof(BGSPackageDataBool, uiFlags) == 0x08, "BGSPackageDataBool value offset");

// guess: the steps of a patrol without a visible actor.
enum PatrolStage : std::int32_t
{
    kInit = 0,
    kStartTravel = 1,
    kTraveling = 2,
    kAtReference = 3
};

class ActorPackageData
{
public:
    virtual ~ActorPackageData();  // 00
};

// The points a patrolling actor walks and where it is among them (partial view).
class PatrolActorPackageData : public ActorPackageData
{
public:
    bool                           QHasPatrolPoints() const;  // callee at 0x7bc510
    BSPointerHandle<TESObjectREFR> Function7bc520() const;    // callee at 0x7bc520; guess: the point the actor is bound for

    PatrolStage   eState;  // 08
    std::uint32_t unk0C;   // 0C
    std::uint64_t unk10;   // 10
    void*         unk18;   // 18
    std::uint64_t unk20;   // 20
    std::uint32_t unk28;   // 28
    std::uint32_t unk2C;   // 2C
    std::uint64_t unk30;   // 30
    std::uint32_t unk38;   // 38
};
static_assert(offsetof(PatrolActorPackageData, eState) == 0x08, "PatrolActorPackageData::eState offset");

template <class T, class Base>
class BGSTypedItem : public Base
{
};

// The furniture part of the patrol's state.
struct PatrolFurniture
{
    void*          unk00[3];  // 00
    PackageTarget* pTarget;   // 18
};

// The nested state that sits an actor down or lays it down.
class BGSProcedureSitSleepExecState : public IProcedureTreeExecState
{
public:
    void InitSit(PatrolFurniture* a_target);    // callee at 0x486810
    void InitSleep(PatrolFurniture* a_target);  // callee at 0x4868c0
};

class ExecStateFactory
{
public:
    virtual void                           Slot00();  // 00
    virtual BGSProcedureSitSleepExecState* Create();  // 01
};

// Every factory, looked up by the kind of state it makes.
class ExecStateFactories
{
public:
    // Ends a state; the merged unit names the function ObjectTable::Release.
    static void Release(IProcedureTreeExecState* a_state);  // callee at 0x45ab50

    static ExecStateFactories* Get45adc0();                            // callee at 0x45adc0
    ExecStateFactory*          Find45d070(const void* const& a_kind);  // callee at 0x45d070
};

extern const void* const g_execStateKind31ec960;  // data at 0x31ec960

// What a running patrol remembers between steps (partial view).
class BGSProcedurePatrolExecState : public BGSTypedItem<BGSProcedurePatrolExecState, IProcedureTreeExecState>
{
public:
    float                   fStandardPatrolPointRadius;  // 08
    PatrolActorPackageData* pPatrolData;                 // 10
    std::uint64_t           unk18;                       // 18
    BGSProcedureSitSleepExecState* pSitSleepState;       // 20
    PatrolFurniture         furniture;                   // 28
    std::uint8_t            unk48[0xA];                  // 48
    bool                    bStartFlight;                // 52
};
static_assert(offsetof(BGSProcedurePatrolExecState, pPatrolData) == 0x10, "BGSProcedurePatrolExecState::pPatrolData offset");
static_assert(offsetof(BGSProcedurePatrolExecState, pSitSleepState) == 0x20, "BGSProcedurePatrolExecState::pSitSleepState offset");
static_assert(offsetof(BGSProcedurePatrolExecState, bStartFlight) == 0x52, "BGSProcedurePatrolExecState::bStartFlight offset");

extern const BGSProcedureParamInfo kProcedurePatrolParamTypes[];

// The package procedure that walks an actor between patrol points.
class BGSProcedurePatrol : public BGSProcedureTyped<BGSProcedureBase, kProcedurePatrolParamTypes>
{
public:
    void  InitActorAnimPose(BGSProcessContext& a_context) const;                                          // compared: 0x479550
    void  ProcessLow(BGSProcessContext& a_context) const;                                                 // compared: 0x47ac50
    void  StartTravelToRefLow(BGSProcessContext& a_context, bool a_rideHorse) const;                      // callee at 0x47ae70
    float TravelingToNextRefLow(BGSProcessContext& a_context, bool a_rideHorse, float a_elapsed) const;  // callee at 0x47b250
    float AtRefLow(BGSProcessContext& a_context, bool a_rideHorse, float a_elapsed) const;               // callee at 0x47b5c0

private:
    // Reads a yes/no parameter; a missing one counts as no.
    bool GetBoolParam(const BGSProcessContext& a_context, std::uint32_t a_index) const
    {
        const BGSPackageDataBool* const data = static_cast<const BGSPackageDataBool*>(Parameters.GetParam(a_index, a_context.rParams.GetDataList()));
        return data ? data->GetValue() : false;
    }
};
