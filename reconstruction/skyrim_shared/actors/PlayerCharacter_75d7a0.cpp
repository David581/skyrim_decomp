// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75d7a0 PlayerCharacter::InSameWorldSpace
// Adapted bodies: none
#include "PlayerCharacter_75d7a0.h"

// Only while on a flying mount: whether the reference the handle names (or the reference its
// Function302050 gives, when there is one) is in the player's world space.
bool PlayerCharacter::InSameWorldSpace(const ObjectRefHandle& a_handle)
{
    bool result = false;
    if (IsOnFlyingMount()) {
        BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> ref(a_handle);
        if (ref) {
            TESObjectREFR* const other = ref->Function302050(false);
            if (other != nullptr && ref.get() != other) {
                // The shared smart pointer does not re-export the raw-pointer assignment of its base.
                static_cast<NiPointer<TESObjectREFR>&>(ref) = other;
            }
            result = ref->GetWorldSpace() == GetWorldSpace();
        }
    }
    return result;
}
