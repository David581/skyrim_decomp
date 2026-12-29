// Source exposure: mixed (community declarations; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x218730 BipedAnim::Function218730
// Adapted bodies: none
#include "BipedAnim_218730.h"

// Empties all slots for a new set of armor and lets the armor put its parts on the body.
// While the actor is shown and nothing is kept aside yet, the old slots are kept aside first.
void BipedAnim::Function218730(const TESRace* a_race, TESObjectARMO* a_armor, std::uint32_t a_arg4)
{
    if (!a_armor) {
        return;
    }
    bool nothingKept = true;
    for (std::int32_t i = 0; i < kBipedSlotCount; ++i) {
        if (bufferedObjects[i].item) {
            nothingKept = false;
        }
    }
    const ReferencePtr reference(actorRef);
    if (reference && reference->Get3D2()) {
        for (std::int32_t i = 0; i < kBipedSlotCount; ++i) {
            if (nothingKept) {
                bufferedObjects[i] = objects[i];
            }
            objects[i].Reset();
        }
    } else {
        if (nothingKept) {
            for (std::int32_t i = 0; i < kBipedSlotCount; ++i) {
                bufferedObjects[i].Reset();
            }
        }
        for (std::int32_t i = 0; i < kBipedSlotCount; ++i) {
            objects[i].Reset();
        }
    }
    BSTSmartPointer<BipedAnim> self(this);
    a_armor->Function27eae0(a_race, &self, a_arg4);
}
