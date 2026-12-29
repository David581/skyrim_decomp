// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, sibling names and symbol-file names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, Actor, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESForm::formType, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::IsCombatTarget, Actor::IsOnFlyingMount: CRASHLOGGER_PDB(59818@2026.10.24)
// EnemyHealth: EXE_RTTI STANDIN; own partial view, because the merged skyrim/interface/HUDMenu_932540.h does not declare this function
// EnemyHealth::ResetDisplay: GUESS(low); as in the merged unit unmapped/support/EnemyHealth_939320.h
// EnemyHealth::unk28, EnemyHealth::unk34, EnemyHealth::unk80, EnemyHealth::Function9390e0, EnemyHealth::ChooseState, EnemyHealthData9390e0, Actor::Function6c44f0, PlayerCharacter::GetHandle9CC, PlayerCharacter::unk9CC, TESForm::AsActor: GUESS(low)
// kEnemy9390e0None, kEnemy9390e0Hostile, kEnemy9390e0Shown, g_player3230778, unk9CC, handle, a_data, a_other, a_value, a_actor, a_fromHandle9CC, unk00, unk08, unk1B, unk20, unk2C, unk30, unk38: GUESS(low)
// kActorFormType9390e0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); FormType::ActorCharacter there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_8_o2.cpp:630 resembles TESForm::AsActor (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/BSPointerHandleManagerInterface.h"

// The form type of an actor that stands in the world.
constexpr std::uint8_t kActorFormType9390e0 = 0x3E;

class Actor;

// The base of the forms; only the type number is read here.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    // The form as an actor, or null when it is something else.
    Actor* AsActor();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

// A placed object.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

// A placed object that acts.
class Actor : public TESObjectREFR
{
public:
    bool IsCombatTarget(Actor* a_other);         // callee at 0x6c9f60
    bool IsOnFlyingMount();                      // callee at 0x6abb10
    bool Function6c44f0(std::uint32_t a_value);  // callee at 0x6c44f0
};

// The player.
class PlayerCharacter : public Actor
{
public:
    // The handle at 9CC; what it names is not known. The merged PlayerCharacter_73f670.h keeps it as unk9CC too.
    ActorHandle GetHandle9CC() const { return unk9CC; }

    std::uint8_t unk30[0x99C];  // 30
    ActorHandle  unk9CC;  // 9CC
};
static_assert(offsetof(PlayerCharacter, unk9CC) == 0x9CC, "PlayerCharacter::unk9CC offset");

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// Only a form of the actor type becomes an actor.
inline Actor* TESForm::AsActor()
{
    return formType == kActorFormType9390e0 ? static_cast<Actor*>(this) : nullptr;
}

// What the state is set from.
struct EnemyHealthData9390e0
{
    std::uint8_t    unk00[0x28];  // 00
    ObjectRefHandle handle;       // 28
};
static_assert(offsetof(EnemyHealthData9390e0, handle) == 0x28, "EnemyHealthData9390e0::handle offset");

constexpr std::uint32_t kEnemy9390e0None = 0;
constexpr std::uint32_t kEnemy9390e0Hostile = 1;
constexpr std::uint32_t kEnemy9390e0Shown = 2;

// Keeps the reference that is shown and how it is shown.
class EnemyHealth
{
public:
    void Function9390e0(EnemyHealthData9390e0* a_data);  // compared: 0x9390e0
    void ResetDisplay();                                   // callee at 0x939320

    // Sets how the actor is shown; false when it is not to be shown.
    bool ChooseState(Actor* a_actor, bool a_fromHandle9CC)
    {
        if (!a_actor->IsCombatTarget(g_player3230778)) {
            if (!a_actor->Function6c44f0(0x18) && !a_fromHandle9CC) {
                return false;
            }
            unk34 = kEnemy9390e0Shown;
        } else {
            unk34 = kEnemy9390e0Hostile;
        }
        return true;
    }

    std::uint8_t    unk00[0x28];  // 00
    ObjectRefHandle unk28;        // 28
    std::uint8_t    unk2C[0x8];   // 2C
    std::uint32_t   unk34;        // 34
    std::uint8_t    unk38[0x48];  // 38
    bool            unk80;        // 80
};
static_assert(offsetof(EnemyHealth, unk34) == 0x34, "EnemyHealth::unk34 offset");
static_assert(offsetof(EnemyHealth, unk80) == 0x80, "EnemyHealth::unk80 offset");
