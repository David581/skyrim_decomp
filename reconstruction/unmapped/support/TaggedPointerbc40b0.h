// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, on the array template of ElementArray_9cc4b0.h (0x9cc4b0, same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RemoveElements_ce0980: CRASHLOGGER_PDB(59818@2026.10.24); declared through the included header
// SharedElementbc40b0, refCount, TaggedPointerbc40b0, bits, kTagBit: GUESS(low); the callers do not show the class of the shared objects or what the tag bit means
#pragma once

#include <intrin.h>

#include "ElementArray_9cc4b0.h"

// The shared objects of this array.
class SharedElementbc40b0
{
public:
    virtual ~SharedElementbc40b0();  // 00

    long refCount;  // 08
};
static_assert(offsetof(SharedElementbc40b0, refCount) == 0x08, "SharedElementbc40b0::refCount offset");

// One reference to a shared object, with a tag in the lowest bit of the address.
struct TaggedPointerbc40b0
{
    static constexpr std::uintptr_t kTagBit = 1;

    // Drops the tag, then the reference.
    ~TaggedPointerbc40b0()
    {
        bits &= ~kTagBit;
        SharedElementbc40b0* const object = reinterpret_cast<SharedElementbc40b0*>(bits);
        // Only the last holder deletes the object.
        if (object && _InterlockedDecrement(&object->refCount) == 0) {
            delete object;
        }
    }

    std::uintptr_t bits;  // 00
};
static_assert(sizeof(TaggedPointerbc40b0) == 0x8, "the step between two elements");
