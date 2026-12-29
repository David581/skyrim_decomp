// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: declarations and small helpers; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// fProjectileReorientTracerMin: OBSERVED; the setting keeps this name as its text
// Function7f6b00: GUESS(low); as in the merged unmapped/support/FreeFunction_7f6b00.h
// a_target, a_shooter, a_loc, GetDistance, a_from, a_to, way: GUESS(low)
// IsBitSet, a_word, a_index, kDeletedBit: GUESS(low); as in the merged BeamProjectile_7dffe0
// kInitiallyDisabledBit: GUESS(low); after InitiallyDisabledShift of the cited sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_7_f4.cpp:439
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_f_f4.cpp:150 resembles IsBitSet (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor: from skyrim_shared/actors/Actor_73c5c0.h; NiAVObject: from gamebryo/nimain/NiAVObject_150ed00.h; NiPoint3: from gamebryo/nimain/NiTransform_73c5c0.h; labelled there
// ConeProjectile: from skyrim_shared/refs/ConeProjectile_7e1e60.h; ObjectRefHandle: from skyrim_shared/refs/TESObjectREFR_194880.h; Setting: from bsmain/Setting_965d00.h; labelled there
#pragma once

#include <cmath>
#include <cstdint>

#include "bsmain/Setting_965d00.h"
#include "gamebryo/nimain/NiAVObject_150ed00.h"
#include "skyrim_shared/actors/Actor_73c5c0.h"
#include "ConeProjectile_7e1e60.h"

// Bits of the record flags of a form.
constexpr std::uint32_t kDeletedBit = 5;
constexpr std::uint32_t kInitiallyDisabledBit = 11;

// guess: how far a target must be away before the model of a projectile is turned to it.
extern Setting fProjectileReorientTracerMin;  // data at 0x20a74d0

// Gives the place of the target: for an actor a point that the shooter picks, else the place of its 3D or of the reference itself.
// The merged declaration has the same three parameters on reference, actor and point classes of its own.
void Function7f6b00(const ObjectRefHandle* a_target, Actor* a_shooter, NiPoint3* a_loc);  // external: 0x7f6b00

// True when bit a_index of the word is set.
inline bool IsBitSet(std::uint32_t a_word, std::uint32_t a_index)
{
    return ((a_word >> a_index) & 1) != 0;
}

// The distance between two points.
inline float GetDistance(const NiPoint3& a_from, const NiPoint3& a_to)
{
    const NiPoint3 way = a_to - a_from;
    return std::sqrt(way.x * way.x + way.y * way.y + way.z * way.z);
}
