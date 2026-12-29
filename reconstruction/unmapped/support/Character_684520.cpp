// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x684520 Character::Function684520
#include "Character_684520.h"

// Returns true if bool bit 30 is set, current package type is 0x15, and its actor target is arrested.
bool Character::Function684520()
{
    constexpr std::uint32_t kBoolBit30 = 30;
    constexpr std::uint8_t  kPackageType15 = 0x15;
    constexpr std::uint8_t  kActorFormType = 0x3E;

    bool result = false;
    if (TestBit684520(boolBits, kBoolBit30) && currentProcess) {
        TESPackage_684520* const package = currentProcess->currentPackage.package;
        if (package && package->packageType24 == kPackageType15) {
            const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_684520>> target(currentProcess->GetTarget());
            if (target) {
                Actor_684520* const targetActor =
                    (target->formType == kActorFormType) ? static_cast<Actor_684520*>(target.get()) : nullptr;
                if (targetActor && targetActor->currentProcess) {
                    result = targetActor->currentProcess->IsArrested();
                }
            }
        }
    }
    return result;
}
