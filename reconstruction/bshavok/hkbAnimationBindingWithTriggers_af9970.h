// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations, CrashLogger PDB names and reflection data through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// hkbAnimationBindingWithTriggers: EXE_RTTI STANDIN; the class whose table the destructor stores. Declared again because the merged headers that give it the array (hkbAnimationBindingWithTriggers_af9940.h, AnimationLoader_b2c290.h) take the elements for plain pointers
// hkaAnimationBinding: EXE_RTTI
// binding, triggers: GUESS(low); as in the merged hkbAnimationBindingWithTriggers_af9940.h
// Trigger, time, event: GUESS(low) STANDIN; 0xbbd0a0 adds such elements for annotations of the animation
// HeldEvent: GUESS(low) STANDIN; hkbEventProperty, declared again because the merged one of hkReferencedObject_af3a50.h does not release its payload
// id, payload: CRASHLOGGER_PDB(59818@2026.10.24)
// hkReferencedObject, hkRefPtr, hkArray: from hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// An event with the reference it holds to its data.
struct HeldEvent
{
    std::int32_t                 id;       // 00
    hkRefPtr<hkReferencedObject> payload;  // 08
};
static_assert(sizeof(HeldEvent) == 0x10, "HeldEvent size");

class hkaAnimationBinding;

// An animation binding and the events that go with it.
class hkbAnimationBindingWithTriggers : public hkReferencedObject
{
public:
    // An event and, presumably, the time in the animation at which it is sent.
    struct Trigger
    {
        float     time;   // 00
        HeldEvent event;  // 08
    };

    // Forgets the binding; the triggers go with their array.
    ~hkbAnimationBindingWithTriggers() override;  // compared: 0xaf9970

    hkaAnimationBinding* binding;   // 10
    hkArray<Trigger>     triggers;  // 18
};
static_assert(sizeof(hkbAnimationBindingWithTriggers::Trigger) == 0x18, "the step between two triggers");
static_assert(offsetof(hkbAnimationBindingWithTriggers, binding) == 0x10, "hkbAnimationBindingWithTriggers::binding offset");
static_assert(offsetof(hkbAnimationBindingWithTriggers, triggers) == 0x18, "hkbAnimationBindingWithTriggers::triggers offset");
static_assert(sizeof(hkbAnimationBindingWithTriggers) == 0x28, "the size the deleting destructor frees");
