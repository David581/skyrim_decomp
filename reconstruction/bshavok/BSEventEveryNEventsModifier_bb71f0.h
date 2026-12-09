// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSEventEveryNEventsModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// BSEventEveryNEventsModifier::Clone: GUESS(low); the body copies the object
// unk50, unk58, unk60, unk68, unk70, unk71, unk72, unk74, unk78: GUESS(low); named by offset, typed by the width the copy constructor stores (hkRefPtr where it adds a reference, hkArray where it resets an array, hkVector4 for a 16-byte copy)
// BSEventEveryNEventsModifier::BSEventEveryNEventsModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include "hkRefPtr.h"
#include <cstddef>

class BSEventEveryNEventsModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSEventEveryNEventsModifier(const BSEventEveryNEventsModifier& a_rhs) noexcept;

    BSEventEveryNEventsModifier* Clone() const;

    std::uint32_t                unk50;  // 50
    hkRefPtr<hkReferencedObject> unk58;  // 58
    std::uint32_t                unk60;  // 60
    hkRefPtr<hkReferencedObject> unk68;  // 68
    std::uint8_t                 unk70;  // 70
    std::uint8_t                 unk71;  // 71
    std::uint8_t                 unk72;  // 72
    std::uint32_t                unk74;  // 74
    std::uint8_t                 unk78;  // 78
};
static_assert(sizeof(BSEventEveryNEventsModifier) == 0x80, "BSEventEveryNEventsModifier size");
static_assert(offsetof(BSEventEveryNEventsModifier, unk50) == 0x50, "BSEventEveryNEventsModifier::unk50 offset");
static_assert(offsetof(BSEventEveryNEventsModifier, unk58) == 0x58, "BSEventEveryNEventsModifier::unk58 offset");
static_assert(offsetof(BSEventEveryNEventsModifier, unk60) == 0x60, "BSEventEveryNEventsModifier::unk60 offset");
static_assert(offsetof(BSEventEveryNEventsModifier, unk68) == 0x68, "BSEventEveryNEventsModifier::unk68 offset");
static_assert(offsetof(BSEventEveryNEventsModifier, unk70) == 0x70, "BSEventEveryNEventsModifier::unk70 offset");
static_assert(offsetof(BSEventEveryNEventsModifier, unk71) == 0x71, "BSEventEveryNEventsModifier::unk71 offset");
static_assert(offsetof(BSEventEveryNEventsModifier, unk72) == 0x72, "BSEventEveryNEventsModifier::unk72 offset");
static_assert(offsetof(BSEventEveryNEventsModifier, unk74) == 0x74, "BSEventEveryNEventsModifier::unk74 offset");
static_assert(offsetof(BSEventEveryNEventsModifier, unk78) == 0x78, "BSEventEveryNEventsModifier::unk78 offset");
