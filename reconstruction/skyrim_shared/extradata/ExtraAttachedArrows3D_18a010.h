// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// ExtraAttachedArrows3D: CRASHLOGGER_PDB(59818@2026.10.24); the owner class is taken from the PDB name of this address, this function stores no vtable
// ExtraAttachedArrows3D::Add, ExtraAttachedArrows3D::Function18a010: CRASHLOGGER_PDB(59818@2026.10.24); size only
// ArrowSlot, ArrowSlot::Function18a750, ArrowModel, ArrowProjectile, entries, count, head, tail: GUESS(low)
// unk00, unk08, unk18, unk24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ArrowModel;
class ArrowProjectile;

struct ArrowSlot
{
    // Fills the slot; true when it replaced an arrow that was still stored.
    bool Function18a750(ArrowModel* model, ArrowProjectile* projectile);

    std::uint8_t unk00[0x18];
};
static_assert(0x18 == sizeof(ArrowSlot), "one ring slot is 0x18 bytes");

class ExtraAttachedArrows3D
{
public:
    // Stores an arrow in the next ring slot; when that overwrote a stored arrow the oldest index moves too.
    void Function18a010(ArrowModel* model, ArrowProjectile* projectile);  // compared: 0x18a010

    // 00
    std::uint8_t   unk00[0x10];
    // 10
    ArrowSlot*     entries;
    // 18
    std::uint8_t   unk18[0x8];
    // 20
    std::uint32_t  count;
    // 24
    std::uint32_t  unk24;
    // 28
    std::uint16_t  head;
    // 2A
    std::uint16_t  tail;
};
static_assert(offsetof(ExtraAttachedArrows3D, tail) == 0x2A, "oldest index sits at 0x2A");
