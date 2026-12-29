// Source exposure: mixed (the pinned image listing, community declarations and sibling names via project headers and CrashLogger PDB and sibling symbol names).
// Code origin: the handle helpers follow skyrim/ai/Actor.h of this project. Other declarations follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, TESForm, formType, currentCombatTarget, Actor::GetHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateRefHandleId: CRASHLOGGER_PDB(59818@2026.10.24); via skyrim/ai/Actor.h, which uses a static method for this free function.
// TargetPair, Set, Update, SetTargeted, source, target, hasSource, hasTarget, unk*: GUESS(low); inferred from the two handle resolutions.
// ActorHandle, ActorRefPtr, BSHandleRefObject: from BSPointerHandleManagerInterface.h, labelled there.
// Actor::GetCurrentCombatTarget: SYMBOLS(tesv-2013-map); via skyrim/ai/Actor.h.
// Adapted bodies: GetHandle and GetCurrentCombatTarget from skyrim/ai/Actor.h of this project.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_8_f4.cpp:354 resembles GetHandle per that header, no direct use.
#pragma once

#include "../../skyrim/ai/BSPointerHandleManagerInterface.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[5];     // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    void SetTargeted(bool targeted);  // 0x2e4920
};

class Actor : public TESObjectREFR
{
public:
    static ActorHandle CreateRefHandleId(Actor* actor);  // 0x17e4b0

    // An actor with no references cannot acquire a new handle.
    static ActorHandle GetHandle(Actor* actor)
    {
        if (actor && (actor->refCount & kRefCountMask) == 0) {
            return ActorHandle();
        }
        return CreateRefHandleId(actor);
    }

    // The combat target is already recorded as a handle.
    ActorHandle GetCurrentCombatTarget() const { return currentCombatTarget; }

    std::uint8_t unk30[0xD4];         // 30
    ActorHandle currentCombatTarget;  // 104
};
static_assert(offsetof(Actor, currentCombatTarget) == 0x104, "combat target offset");

class TargetPair
{
public:
    void Set(Actor* actor);
    void Update();  // 0x7c0430

    ActorHandle source;        // 00
    ActorHandle target;        // 04
    std::uint8_t unk08[0x2C];  // 08
    bool hasSource;            // 34
    bool hasTarget;            // 35
};
