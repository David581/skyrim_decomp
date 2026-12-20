// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sharedaa2770, Sharedaa2770Holder, Sharedaa2770Holder::ptr, Partb710c0, Partb710c0::Clear, Partb710c0::unk00: GUESS(low) STANDIN
// g_data20bce08, hkpPairCollisionFilter::unk48, hkpPairCollisionFilter::unk50, hkpPairCollisionFilter::unk58, hkpCollisionFilter::unk30: GUESS(low); offsets from the image, purposes unknown
// hkpCollidableCollidableFilter, hkpShapeCollectionFilter, hkpRayShapeCollectionFilter, hkpRayCollidableFilter, hkpCollisionFilter, hkpPairCollisionFilter: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// Sharedaa2770::RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

extern std::uint64_t g_data20bce08;

// An object its holder releases.
class Sharedaa2770
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

// Releases its object on destruction.
class Sharedaa2770Holder
{
public:
    ~Sharedaa2770Holder()
    {
        if (ptr) {
            ptr->RemoveReference();
        }
    }

    Sharedaa2770* ptr;  // 00
};

// A member that clears itself on destruction; only its first word is declared.
class Partb710c0
{
public:
    ~Partb710c0() { Clear(&g_data20bce08); }
    void Clear(void*);  // callee at 0xb710c0

    std::uint64_t unk00;  // 00
};

class hkpCollidableCollidableFilter
{
public:
    virtual ~hkpCollidableCollidableFilter() {}
};

class hkpShapeCollectionFilter
{
public:
    virtual ~hkpShapeCollectionFilter() {}
};

class hkpRayShapeCollectionFilter
{
public:
    virtual ~hkpRayShapeCollectionFilter() {}
};

class hkpRayCollidableFilter
{
public:
    virtual ~hkpRayCollidableFilter() {}
};

class hkpCollisionFilter : public hkReferencedObjectInlineView, public hkpCollidableCollidableFilter, public hkpShapeCollectionFilter, public hkpRayShapeCollectionFilter, public hkpRayCollidableFilter
{
public:
    virtual ~hkpCollisionFilter() = default;

    std::uint8_t unk30[0x18];  // 30
};

class hkpPairCollisionFilter : public hkpCollisionFilter
{
public:
    virtual ~hkpPairCollisionFilter();

    Partb710c0 unk48;  // 48
    std::uint8_t unk50[0x8];  // 50
    Sharedaa2770Holder unk58;  // 58
};
static_assert(sizeof(hkpPairCollisionFilter) == 0x60, "the size its deleting destructor passes to the delete");
