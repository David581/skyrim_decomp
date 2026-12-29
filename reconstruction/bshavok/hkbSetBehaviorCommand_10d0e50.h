// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; FinishLoadedObject was stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// hkbSetBehaviorCommand: EXE_RTTI STANDIN; partial view, only what the code uses is declared
// hkbSetBehaviorCommand::FinishLoadedObject: GUESS(low); named for what the body does
// characterId, behavior, rootGenerator, referencedBehaviors: GUESS(low)
// hkReferencedObject, hkArray, hkRefPtr: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// Tells a character to use another behavior.
class hkbSetBehaviorCommand : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkbSetBehaviorCommand(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag),
        behavior(a_flag),
        rootGenerator(a_flag),
        referencedBehaviors(a_flag)
    {}
    // The destructor is the compiler's own; the deleting destructor at 0x10d1f30 calls it.
    // compared: 0x10d16c0

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    std::uint64_t                         characterId;          // 10
    hkRefPtr<hkReferencedObject>          behavior;             // 18
    hkRefPtr<hkReferencedObject>          rootGenerator;        // 20
    hkArray<hkRefPtr<hkReferencedObject>> referencedBehaviors;  // 28
};
static_assert(offsetof(hkbSetBehaviorCommand, referencedBehaviors) == 0x28, "referencedBehaviors offset");
