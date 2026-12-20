// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpContactListener, hkpGunProjectile: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// hkpGunProjectile::unk18, hkpGunProjectile::Functionba8b80: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

class hkpContactListener
{
public:
    virtual ~hkpContactListener() {}
};

class hkpGunProjectile : public hkReferencedObjectInlineView, public hkpContactListener
{
public:
    virtual ~hkpGunProjectile();
    void Functionba8b80();  // callee at 0xba8b80

    std::uint8_t unk18[0x20];  // 18
};
static_assert(sizeof(hkpGunProjectile) == 0x38, "the size its deleting destructor passes to the delete");
