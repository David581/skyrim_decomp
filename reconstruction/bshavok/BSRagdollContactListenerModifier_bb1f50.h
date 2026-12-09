// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSRagdollContactListenerModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// BSRagdollContactListenerModifier::Clone: GUESS(low); the body copies the object
// unk50, unk58, unk60, unk68, unk70, unk78: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// BSRagdollContactListenerModifier::BSRagdollContactListenerModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include "hkArray.h"
#include "hkRefPtr.h"
#include <cstddef>

class BSRagdollContactListenerModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSRagdollContactListenerModifier(const BSRagdollContactListenerModifier& a_rhs) noexcept;

    BSRagdollContactListenerModifier* Clone() const;

    std::uint64_t                unk50;  // 50
    std::uint32_t                unk58;  // 58
    hkRefPtr<hkReferencedObject> unk60;  // 60
    hkRefPtr<hkReferencedObject> unk68;  // 68
    std::uint8_t                 unk70;  // 70
    hkArray<void>                unk78;  // 78
};
static_assert(sizeof(BSRagdollContactListenerModifier) == 0x88, "BSRagdollContactListenerModifier size");
static_assert(offsetof(BSRagdollContactListenerModifier, unk50) == 0x50, "BSRagdollContactListenerModifier::unk50 offset");
static_assert(offsetof(BSRagdollContactListenerModifier, unk58) == 0x58, "BSRagdollContactListenerModifier::unk58 offset");
static_assert(offsetof(BSRagdollContactListenerModifier, unk60) == 0x60, "BSRagdollContactListenerModifier::unk60 offset");
static_assert(offsetof(BSRagdollContactListenerModifier, unk68) == 0x68, "BSRagdollContactListenerModifier::unk68 offset");
static_assert(offsetof(BSRagdollContactListenerModifier, unk70) == 0x70, "BSRagdollContactListenerModifier::unk70 offset");
static_assert(offsetof(BSRagdollContactListenerModifier, unk78) == 0x78, "BSRagdollContactListenerModifier::unk78 offset");
