// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing; through the included header, the sibling sources named there).
// Code origin: original reconstruction from the pinned image listing; the handles and the smart pointer come from the included header; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroup_821a60, CombatTarget_821a60: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; views of the merged CombatGroup and CombatTarget
// targets, targetHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESObjectREFR, Actor, GetHandle, ScriptEventSourceHolder, GetSingleton: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ACTOR_COMBAT_STATE, GetCombatState: from the merged skyrim_shared/conditions/ConditionFunctions_33e730.h, labelled there
// Manager817110, Function817110, HandleManager18ff80, Function81bac0, Function821560, Function821480, Function5651c0, g_manager32543f0: GUESS(low); after the merged units of these functions where there are any
// PlayerCharacter: EXE_RTTI STANDIN; a partial view
// RemoveLostTargets, Position_821a60, TESObjectREFR::GetPosition, g_player3230778, kAnyDistance, kNoTime, kTargetGone, kTargetLost, targetCount, unk00, unk04, unk08, unk10, unk18, unk8C, unk90: GUESS(low); GetPosition returns the space too, unlike the library's function of that name
// ActorPointer_821a60, RefrPointer_821a60, GetSmartPointer, value_type, x, y, z, space, the parameters and the locals: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// guess: far enough to find every member of a group.
constexpr float kAnyDistance = 1000000.0f;

// The time stamp of something that has not happened yet.
constexpr float kNoTime = -FLT_MAX;

// A place and the space it lies in.
struct Position_821a60
{
    float x;      // 00
    float y;      // 04
    float z;      // 08
    void* space;  // 10
};
static_assert(sizeof(Position_821a60) == 0x18, "Position_821a60 size");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// Something placed in the world. Partial view.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    BSPointerHandle<TESObjectREFR> GetHandle();                             // callee at 0x2f60c0
    const Position_821a60&         GetPosition(Position_821a60& a_out) const;  // callee at 0x2f0b70
};

enum class ACTOR_COMBAT_STATE : std::uint32_t
{
};

// Someone who can fight. Partial view.
class Actor : public TESObjectREFR
{
public:
    ACTOR_COMBAT_STATE GetCombatState() const;  // compared callee: 0x6c90b0
};

// The player.
class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;  // external: 0x3230778

// Looks actors up through 0x18ff80, a third copy of the lookup.
template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from 0x821a60
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer_821a60 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;
using RefrPointer_821a60 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// guess: lets the members of a group speak.
class Manager817110
{
public:
    static constexpr std::int32_t kTargetGone = 0x3C;
    static constexpr std::int32_t kTargetLost = 0x3F;

    void Function817110(Actor* a_speaker, Actor* a_target, std::int32_t a_team, std::int32_t a_eventType, bool a_flag, void* a_extra);  // callee at 0x817110
};

extern Manager817110* g_manager32543f0;  // external: 0x32543f0

// Tells scripts about events.
class ScriptEventSourceHolder
{
public:
    static ScriptEventSourceHolder* GetSingleton();  // callee at 0x1da8f0

    void Function5651c0(const NiPointer<TESObjectREFR>& a_actor, const NiPointer<TESObjectREFR>& a_target, ACTOR_COMBAT_STATE a_state);  // callee at 0x5651c0
};

// What a combat group knows about one actor it fights. Partial view.
struct CombatTarget_821a60
{
    BSPointerHandle<Actor> targetHandle;  // 00
    std::uint8_t           unk04[0x88];   // 04
    float                  unk8C;         // 8C; a time stamp
    std::uint8_t           unk90[0x18];   // 90
};
static_assert(offsetof(CombatTarget_821a60, unk8C) == 0x8C, "CombatTarget_821a60::unk8C offset");
static_assert(sizeof(CombatTarget_821a60) == 0xA8, "CombatTarget_821a60 size");

// The actors that fight together. Partial view.
class CombatGroup_821a60
{
public:
    void RemoveLostTargets();  // compared: 0x821a60

    Actor* Function81bac0(const Position_821a60& a_position, const Actor* a_ignored, float a_maxDistance) const;  // compared callee: 0x81bac0; the nearest member
    bool   Function821560(const CombatTarget_821a60& a_target);                                                  // callee at 0x821560
    void   Function821480(std::uint32_t a_index);                                                                // callee at 0x821480; removes a target

    std::uint64_t        unk00;        // 00
    CombatTarget_821a60* targets;      // 08
    std::uint64_t        unk10;        // 10
    std::uint32_t        targetCount;  // 18
};
static_assert(offsetof(CombatGroup_821a60, targetCount) == 0x18, "CombatGroup_821a60::targetCount offset");
