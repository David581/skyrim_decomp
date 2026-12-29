// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpGunProjectile_ba8b80, hkpContactListener_ba8b80: EXE_RTTI STANDIN; hkpGunProjectile and hkpContactListener there, the address suffixes are added here
// Functionba8b80, Functionba88a0, unk18, body, unk28, world, Bodyba8b80: GUESS(low) STANDIN; Functionba8b80 as the merged hkpGunProjectile header names it
// RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk30: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

// The body that the gun fired; only what the function uses.
class Bodyba8b80
{
public:
    void RemoveReference();  // callee at 0xaa2770, declared only

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void*         world;  // 10
};
static_assert(offsetof(Bodyba8b80, world) == 0x10, "world offset");

class hkpContactListener_ba8b80
{
public:
    virtual ~hkpContactListener_ba8b80();
};

// The merged hkpGunProjectile leaves its members unnamed. The function stands in slot 3 of the virtual table; it is
// declared non-virtual, as there.
class hkpGunProjectile_ba8b80 : public hkReferencedObjectInlineView, public hkpContactListener_ba8b80
{
public:
    ~hkpGunProjectile_ba8b80() override;

    void Functionba88a0();  // callee at 0xba88a0, declared only
    void Functionba8b80();  // compared: 0xba8b80

    std::uint64_t unk18;  // 18
    Bodyba8b80*   body;   // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(offsetof(hkpGunProjectile_ba8b80, body) == 0x20, "body offset");
static_assert(sizeof(hkpGunProjectile_ba8b80) == 0x38, "the size of the merged class");
