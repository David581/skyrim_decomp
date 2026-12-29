// Source exposure: mixed (the pinned image listing; run-time type names of the image; CrashLogger PDB names; the sources of the included header, named there).
// Code origin: original reconstruction from the pinned image listing; the layout follows the merged skyrim_shared/actors/InstantInteractionCallback_71a780.h, declared again because that class has no constructor and has the text as a number.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InstantInteractionCallback, IAnimationSetCallbackFunctor, BSIntrusiveRefCounted: EXE_RTTI STANDIN
// InstantInteractionCallback::InstantInteractionCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedStringCI: EXE_RTTI STANDIN; named by the template arguments of several type descriptors; that the member has this type is a guess
// Slot01, refCount, actor, eventName, unk0C, a_id, a_list, a_actor, a_eventName, a_rhs: GUESS(low)
// Actor, List71a780: GUESS(low) STANDIN; only named here
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

class Actor;
struct List71a780;

// A pooled text that is compared without regard to case.
class BSFixedStringCI : public BSFixedString
{
public:
    BSFixedStringCI(const BSFixedStringCI& a_rhs) : BSFixedString(a_rhs) {}
};
static_assert(sizeof(BSFixedStringCI) == 0x8, "BSFixedStringCI size");

class IAnimationSetCallbackFunctor
{
public:
    virtual ~IAnimationSetCallbackFunctor() {}                         // 00
    virtual void Slot01(std::uint32_t a_id, List71a780* a_list) = 0;  // 01
};

class BSIntrusiveRefCounted
{
public:
    // Starts without a holder.
    BSIntrusiveRefCounted() : refCount(0) {}

    std::uint32_t refCount;  // 00
};

// Called when the animations of an interaction that starts at once are ready.
class InstantInteractionCallback : public IAnimationSetCallbackFunctor, public BSIntrusiveRefCounted
{
public:
    InstantInteractionCallback(Actor* a_actor, const BSFixedStringCI& a_eventName);  // compared: 0x71a730
    ~InstantInteractionCallback() override;                                          // 00; its deleting form is at 0x71d1d0

    void Slot01(std::uint32_t a_id, List71a780* a_list) override;  // 01; at 0x71a780

    std::uint32_t   unk0C;      // 0C
    Actor*          actor;      // 10
    BSFixedStringCI eventName;  // 18
};
static_assert(offsetof(InstantInteractionCallback, actor) == 0x10, "actor offset");
static_assert(offsetof(InstantInteractionCallback, eventName) == 0x18, "eventName offset");
static_assert(sizeof(InstantInteractionCallback) == 0x20, "InstantInteractionCallback size");
