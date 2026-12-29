// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling sources; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x718750 AIProcess::Function718750
// CI hash: 0x718750 ?Function718750@AIProcess@@QEAAXPEAVActor@@@Z
#include "AIProcess_718750.h"

namespace
{
constexpr std::uint8_t  kGreetPackage = 0x17;       // guess: the package in which an actor walks up and greets
constexpr std::uint8_t  kOtherPackage = 0x22;       // its meaning is not known
constexpr std::uint32_t kStopAction = 0x60;         // guess: ends the idle that is playing
constexpr std::uint32_t kGreetType = 3;             // the kind of line
constexpr std::uint32_t kGreetSubtype = 0x31;
constexpr std::uint32_t kOtherSubtype = 0x26;
constexpr std::uint32_t kDefaultSubtype = 0x29;
}

// Lets the actor speak to the target of its running package, then moves the package to another step.
void AIProcess::Function718750(Actor* a_actor)
{
    TESPackage* const                                          package = GetPackageThatIsRunning();
    BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> targetRef(target);
    if (!targetRef) {
        SetTargetForPackage(a_actor);
        HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(target, targetRef);
    }
    if (!targetRef) {
        return;
    }
    Actor* const targetActor = AsActor718750(targetRef.get());
    if (targetActor) {
        if (package && package->packType == kGreetPackage) {
            if (targetActor->GetFlag204()) {
                if (package->unkE0 > 0.0f) {
                    return;
                }
                Script_tls_0x658 = nullptr;
                a_actor->PauseCurrentDialogue();
                SetupSpecialIdle(a_actor, kStopAction, nullptr, true, false, nullptr);
                ProcessGreet(a_actor, kGreetType, kGreetSubtype, g_player3230778, nullptr, false, false, false, false);
                package->unkE0 += g_greetDelay20a02c8;
                Function7c2fe0(package, 1);
                AddToProcedureIndexRunning(a_actor, -1);
            } else {
                AddToProcedureIndexRunning(a_actor, 1);
            }
        } else {
            a_actor->PauseCurrentDialogue();
            // BUG: original reads the package here also when there is none.
            a_actor->currentProcess->ProcessGreet(a_actor, kGreetType, package->packType != kOtherPackage ? kDefaultSubtype : kOtherSubtype, targetActor,
                nullptr, false, false, true, false);
            AddToProcedureIndexRunning(a_actor, 1);
        }
    }
}
