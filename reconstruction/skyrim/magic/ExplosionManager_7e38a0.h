// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names and sibling sources through the included headers).
// Code origin: adapted from the merged unmapped/support/HazardList_7ed3b0.h and .cpp, the same steps for hazards, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ExplosionManager::Function7e38a0, IsDeleted and RemoveUnordered follow the merged unmapped/support/HazardList_7ed3b0.cpp (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fa9e0.cpp:29 resembles IsDeleted (named in the merged unmapped/support/HazardList_7ed3b0.h; not opened, nothing was adapted from it; CC0-1.0)
// Explosion: STANDIN EXE_RTTI
// Initialize, Update, a_delta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot6C to SlotA1: GUESS(low); virtual slots whose names are not needed here
// ExplosionManager: STANDIN GUESS(low); the name the merged skyrim_shared/refs/Explosion.h gives the class of the object at 0x3211948
// Function7e38a0, ExplosionPointer, HandleManager5ddca0, value_type, GetSmartPointer, RemoveUnordered, explosions, unk00, moved, after, a_handle, a_out, a_index, a_count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/HazardList_7ed3b0.h"

// An explosion in the world. No data members of its own are declared: partial view. Declared again because no merged header has Update in its
// slot; the closest one, contrib_explosion/Explosion_7e45b0.h, ends at Initialize and names its classes with a suffix.
class Explosion : public TESObjectREFR
{
public:
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1
    virtual void Initialize();           // A2
    virtual void Update(float a_delta);  // A3
};

// Turns handles of explosions into the explosions.
class HandleManager5ddca0
{
public:
    using value_type = Explosion;

    // Points the output at the explosion. The merged unmapped/support/Explosion_5ddca0.h takes the handle without const, because the function
    // clears a stale one; the smart pointer of the included BSPointerHandleLookup.h hands it over as const, so this has const too
    // and does not clear it.
    // noinline: own body at 0x5ddca0; the image calls it out of line
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<Explosion>& a_handle, NiPointer<Explosion>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ExplosionPointer = BSPointerHandleSmartPointer<HandleManager5ddca0>;

// The explosions of the world. Declared again because the merged skyrim_shared/refs/Explosion.h only names the class. The merged
// skyrim/magic/Hazard_7e3800.h has the same layout under the name Hazard::Manager; the lookup here gives explosions.
class ExplosionManager
{
public:
    void Function7e38a0(float a_delta);  // compared: 0x7e38a0

    // Takes handles out of the list and puts the last ones in their place.
    void RemoveUnordered(std::uint32_t a_index, std::uint32_t a_count)
    {
        std::uint32_t       moved = a_count;
        const std::uint32_t after = explosions.size() - a_index - a_count;
        if (after < moved) {
            moved = after;
        }
        explosions.MoveItems(explosions.data(), a_index, explosions.size() - moved, moved, sizeof(BSPointerHandle<Explosion>));
        explosions._size -= a_count;
    }

    std::uint64_t                        unk00;       // 00
    BSTArray<BSPointerHandle<Explosion>> explosions;  // 08
};
static_assert(offsetof(ExplosionManager, explosions) == 0x8, "ExplosionManager::explosions offset");
