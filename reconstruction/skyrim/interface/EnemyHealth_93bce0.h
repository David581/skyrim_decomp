// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HUDObject, EnemyHealth: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// EnemyHealth::unk08, EnemyHealth::unk38, EnemyHealth::unk50, EnemyHealth::unk68, EnemyHealth::unk80: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GFxValue.h"

class HUDObject
{
public:
    virtual ~HUDObject();  // callee at 0x93ba60
};

class EnemyHealth : public HUDObject
{
public:
    EnemyHealth();
    virtual ~EnemyHealth() = default;

    std::uint8_t unk08[0x30];  // 08
    GFxValue unk38;  // 38
    GFxValue unk50;  // 50
    GFxValue unk68;  // 68
    std::uint8_t unk80[0x8];  // 80
};
static_assert(sizeof(EnemyHealth) == 0x88, "the size the deleting destructor frees");
