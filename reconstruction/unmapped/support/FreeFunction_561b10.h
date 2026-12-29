// Source exposure: mixed (the pinned image listing; community headers; community, sibling and CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e54780.cpp:24 resembles ActorPackage::HasFlag (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// CombatController, CombatActorLock, CombatActorRef, GetAttacker, inactive, Function562740, Actor, AIProcess, currentProcess: from skyrim/ai/combat/CombatController.h, labelled there
// ActorPackage, packageLock, package, data, target, currentProcedureIndex, packageStartTime, modifiedPackageFlag, AIProcess::currentPackage, AIProcess::middleLow, AIProcess::middleHigh, AIProcess::high, PACKAGE_DATA::kNoCombatAlert: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RunningProcess561b10, GetActivePackage, HasFlag, a_flag, AllowsCombatAlert, Function561b10, Function561a40, a_controller, active, attacker: GUESS(low); GetActivePackage and HasFlag as in the merged skyrim_shared/actors/Actor_6c93b0.h
#pragma once

#include "../../skyrim/ai/combat/CombatController.h"

#include <cstddef>
#include <cstdint>

struct HighProcessData;
struct MiddleHighProcessData;
struct MiddleLowProcessData;

// The package an actor runs, with the state of that run.
class ActorPackage
{
public:
    // Bit positions in modifiedPackageFlag.
    enum PackageFlag : std::uint32_t
    {
        kNoCombatAlert = 27,
    };

    bool HasFlag(PackageFlag a_flag) const { return ((modifiedPackageFlag >> a_flag) & 1) != 0; }
    // Whether combat may alert the actor while it runs the package.
    bool AllowsCombatAlert() const { return !HasFlag(kNoCombatAlert); }

    std::uint64_t packageLock;            // 00
    void*         package;                // 08
    void*         data;                   // 10
    std::uint32_t target;                 // 18
    std::int32_t  currentProcedureIndex;  // 1C
    float         packageStartTime;       // 20
    std::uint32_t modifiedPackageFlag;    // 24
};
static_assert(offsetof(ActorPackage, modifiedPackageFlag) == 0x24, "ActorPackage::modifiedPackageFlag offset");

// The process of an actor, down to the package it runs. The included header declares AIProcess without its members.
class RunningProcess561b10 : public AIProcess
{
public:
    // The package the actor runs; null without one.
    const ActorPackage* GetActivePackage() const { return currentPackage.package ? &currentPackage : nullptr; }

    MiddleLowProcessData*  middleLow;       // 00
    MiddleHighProcessData* middleHigh;      // 08
    HighProcessData*       high;            // 10
    ActorPackage           currentPackage;  // 18
};
static_assert(sizeof(RunningProcess561b10) == 0x40, "RunningProcess561b10 size");

void Function561a40(CombatController* a_controller);  // callee at 0x561a40

void Function561b10(CombatController* a_controller);  // compared: 0x561b10
