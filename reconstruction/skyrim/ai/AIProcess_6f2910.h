// Source exposure: mixed (community declarations; CrashLogger PDB names, through the merged headers; the executable's run-time type information, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, Actor, ObjectRefHandle, BGSAction, BGSDefaultObjectManager, TESActionData, HighProcessData: from skyrim/ai/AIProcess_6f0e30.h, labelled there
// BSPointerHandleSmartPointer, HandleManager17ebe0: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there; BSSpinLockGuard: from bscore/BSSpinLockGuard_199fa0.h, labelled there; BSFixedString: from bscore/BSFixedString.h, labelled there
// AIProcess_6f2910, MiddleHighProcessData_6f2910, Actor_6f2910, Actor_6f2910::actorState1, Actor_6f2910::GetSitSleepState: STANDIN GUESS(low); views of the merged classes, after their CommonLibSSE-NG declarations, with the members and functions used here
// SIT_SLEEP_STATE, kWantToSleep, kIsSleeping, ActorState1, ActorState1::sitSleepState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kActionActivate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); entry 55 of the default objects
// Actor_6f2910::StopInteractingQuick: CRASHLOGGER_PDB(59818@2026.10.24)
// AnimationRequests1b8_6f2910, RefrPointer_6f2910, kActionType2, kFlag2, kUnkSeconds725e60, unk<offset>, Function<address>, a_<name>, started: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "skyrim/ai/AIProcess_6f0e30.h"

using RefrPointer_6f2910 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// How the actor sits or sleeps.
enum class SIT_SLEEP_STATE : std::int32_t
{
    kWantToSleep = 5,
    kIsSleeping = 7
};

// The first word of the state of an actor.
struct ActorState1
{
    std::uint32_t unk00 : 14;         // bits 0-13
    std::uint32_t sitSleepState : 4;  // bits 14-17
    std::uint32_t unk18 : 14;         // bits 18-31
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

// The merged class has neither the state word nor the function that ends an interaction.
class Actor_6f2910 : public Actor
{
public:
    void StopInteractingQuick(bool a_unk);  // callee at 0x6d2a40

    SIT_SLEEP_STATE GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>(actorState1.sitSleepState); }

    std::uint8_t unk40[0x88];  // 40
    ActorState1  actorState1;  // C8
};

// What the middle-high data points at; the merged view of skyrim/ai/ActorProcess_6f1190.h ends before the member used here.
struct AnimationRequests1b8_6f2910
{
    std::uint8_t  unk00[0x80];  // 00
    std::uint64_t unk80;        // 80
};
static_assert(offsetof(AnimationRequests1b8_6f2910, unk80) == 0x80, "AnimationRequests1b8_6f2910::unk80 offset");

// The merged view has none of these members.
struct MiddleHighProcessData_6f2910
{
    std::uint8_t                 unk000[0x1B8];  // 000
    AnimationRequests1b8_6f2910* unk1B8;         // 1B8
    std::uint8_t                 unk1C0[0x28];   // 1C0
    BSSpinLock                   unk1E8;         // 1E8, held while unk1B8 is changed
    std::uint8_t                 unk1F0[0x18];   // 1F0
    ObjectRefHandle              unk208;         // 208, what the actor interacts with
};
static_assert(offsetof(MiddleHighProcessData_6f2910, unk1B8) == 0x1B8, "MiddleHighProcessData_6f2910::unk1B8 offset");
static_assert(offsetof(MiddleHighProcessData_6f2910, unk1E8) == 0x1E8, "MiddleHighProcessData_6f2910::unk1E8 offset");
static_assert(offsetof(MiddleHighProcessData_6f2910, unk208) == 0x208, "MiddleHighProcessData_6f2910::unk208 offset");

// The merged class has none of these functions.
class AIProcess_6f2910
{
public:
    bool Function6f2910(Actor_6f2910* a_actor, const BSFixedString& a_event);  // compared: 0x6f2910
    void Function722bf0(Actor_6f2910* a_actor);                               // callee at 0x722bf0
    void Function725e60(float a_seconds);                                     // callee at 0x725e60

    void*                         middleLow;   // 00
    MiddleHighProcessData_6f2910* middleHigh;  // 08
    HighProcessData*              high;        // 10
};
static_assert(offsetof(AIProcess_6f2910, middleHigh) == 0x08, "AIProcess_6f2910::middleHigh offset");

// The place of the action among the default objects.
constexpr std::uint32_t kActionActivate = 55;

// The kind the action record is built with, and its flag.
constexpr std::uint32_t kActionType2 = 2;
constexpr std::uint32_t kFlag2 = 2;

constexpr float kUnkSeconds725e60 = 0.2f;
