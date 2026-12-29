// Source exposure: mixed (the sibling Fallout 4 decompilation, CrashLogger PDB names, the pinned image listing; through the included headers, community headers).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp:404 (BSCurrent::ActionArray::ActionArray, CC0-1.0)
// Adapted bodies: ActionArray_fcc2f0::ActionArray_fcc2f0 (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// ActionArray_fcc2f0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the PDB's ActionArray, as a view of the merged Objfcc5a0 with the constructor compared here
// StoreW, NextAction, a_vector, a_out, a_entry, a_source, a_usedVectors, a_totalVectors, kind, next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Objfcc5a0_fcc8a0.h"

// Stores the w lane of a vector.
inline void StoreW(float* a_out, __m128 a_vector)
{
    _mm_store_ss(a_out, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(3, 3, 3, 3)));  // vector unit: stores one lane
}

// The packed list of water current actions. Objfcc5a0 has its members, but no constructor.
class ActionArray_fcc2f0 : public Objfcc5a0
{
public:
    // Copies the packed actions into a buffer of its own, which holds a_totalVectors vectors and an end entry, and counts them.
    ActionArray_fcc2f0(const __m128* a_source, std::uint32_t a_usedVectors, std::uint32_t a_totalVectors);  // compared: 0xfcc2f0

private:
    // Returns the action after a_entry, or null when a_entry is the last one.
    __m128* NextAction(__m128* a_entry) const
    {
        int kind;
        StoreW(reinterpret_cast<float*>(&kind), a_entry[2]);
        __m128* next = a_entry + gObjfcc5a0EntrySizes[kind];
        return next < unk00 + unk0C ? next : nullptr;
    }
};
static_assert(offsetof(ActionArray_fcc2f0, unk0C) == 0x0C, "used size offset");
static_assert(offsetof(ActionArray_fcc2f0, unk10) == 0x10, "count offset");
static_assert(sizeof(ActionArray_fcc2f0) == 0x18, "ActionArray size");
