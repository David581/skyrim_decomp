// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSEventOnDeactivateModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// BSEventOnDeactivateModifier::Clone: GUESS(low); the body copies the object
// unk50, unk58: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// BSEventOnDeactivateModifier::BSEventOnDeactivateModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include "hkRefPtr.h"
#include <cstddef>

class BSEventOnDeactivateModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSEventOnDeactivateModifier(const BSEventOnDeactivateModifier& a_rhs) noexcept;

    BSEventOnDeactivateModifier* Clone() const;

    std::uint32_t                unk50;  // 50
    hkRefPtr<hkReferencedObject> unk58;  // 58
};
static_assert(sizeof(BSEventOnDeactivateModifier) == 0x60, "BSEventOnDeactivateModifier size");
static_assert(offsetof(BSEventOnDeactivateModifier, unk50) == 0x50, "BSEventOnDeactivateModifier::unk50 offset");
static_assert(offsetof(BSEventOnDeactivateModifier, unk58) == 0x58, "BSEventOnDeactivateModifier::unk58 offset");
