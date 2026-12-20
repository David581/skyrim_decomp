// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e8ad0 Explosion::GetAffectedLimbArray
// Adapted bodies: none
#include "Explosion_7e8ad0.h"

namespace
{
    // Returns a null handle when a_ref has no active handle bits, or creates one via CreateRefHandle.
    inline ObjectRefHandle GetRefHandle(TESObjectREFR* a_ref)
    {
        if (a_ref != nullptr && (a_ref->handleRefCount & 0x3FFU) == 0) {
            return kNullHandle;
        }
        ObjectRefHandle handle;
        CreateRefHandle(handle, a_ref);
        return handle;
    }
}

// Finds the affected limb array entry matching a_ref's handle in the explosion's actor list.
AffectedLimbArray* Explosion::GetAffectedLimbArray(TESObjectREFR* a_ref)
{
    AffectedLimbArray* result = nullptr;
    const ObjectRefHandle handle = GetRefHandle(a_ref);

    AffectedActorNode* node = &affectedActors;
    do {
        if (node == nullptr || (node->next == nullptr && node->item == nullptr)) {
            break;
        }
        AffectedActorEntry* entry = node->item;
        if (entry != nullptr && entry->actorHandle.nativeHandle == handle.nativeHandle) {
            result = &entry->limbs;
        }
        node = node->next;
    } while (result == nullptr);

    return result;
}
