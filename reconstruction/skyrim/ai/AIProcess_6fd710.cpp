// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e40000_3_f4.cpp:378
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6fd710 AIProcess::PackageDone
// CI hash: 0x6fd710 ?PackageDone@AIProcess@@QEAAXPEAVActor@@PEAVTESPackage@@@Z
// Adapted bodies: AIProcess::PackageDone from the sibling source above (CC0-1.0).
// kEndIdleAction, kDialogueType, kDialogueSubtype, kNoExtraRadius, self, isHigh, info, place: GUESS(low)
#include "AIProcess_6fd710.h"

namespace
{
constexpr std::uint32_t kEndIdleAction = 0x40;    // the default object of the idle; only the number is known
constexpr std::uint32_t kDialogueType = 4;        // only the number is known
constexpr std::uint32_t kDialogueSubtype = 0x11;  // only the number is known
constexpr float         kNoExtraRadius = -1.0f;
}

// Ends a package: tells the scripts, plays the idle and says the line that belong to its end. When the package came
// from an order, the actor goes on with the order at the place of the package, or says that it cannot and stops.
void AIProcess::PackageDone(Actor* a_actor, TESPackage* a_package)
{
    if (!a_package) {
        return;
    }

    {
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> self(a_actor->CreateRefHandle());
        const std::uint32_t packageID = a_package->formID;
        GetScriptEventSourceHolder()->SendPackage(packageID, self, TESPackageEvent::PackageEventType::kEnd);
    }

    bool isHigh = false;
    if (high) {
        isHigh = true;
        if (a_package->onEndIdle) {
            SetupSpecialIdle(a_actor, kEndIdleAction, a_package->onEndIdle, isHigh, false, nullptr);
            if (a_package->GetFlag2()) {
                Function727060(isHigh);
            }
        }
    }

    TESTopicInfo* const info = a_package->GetOnChangeTopicInfo(a_actor);
    if (info) {
        ProcessGreet(a_actor, info->parentTopic, info, false, true, isHigh, false);
    }

    if (high && a_package == GetCommandPackage()) {
        if (a_package->packLoc) {
            TESObjectREFR* const place = a_package->packLoc->GetLocReference();
            if (place && a_package->IsActorAtLocation(a_actor, false, kNoExtraRadius, false)) {
                a_actor->DoCommand(place);
            } else {
                ProcessGreet(a_actor, kDialogueType, kDialogueSubtype, g_player3230778, nullptr, false, false, true, false);
                SetCommandPackage(nullptr);
                a_actor->StopMovement();
            }
        } else {
            SetCommandPackage(nullptr);
        }
    }
}
