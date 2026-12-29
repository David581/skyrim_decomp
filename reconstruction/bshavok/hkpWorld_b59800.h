// Source exposure: mixed (the merged hkBool.h with its own sources; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld, hkpWorld::sub_140A7AF40, hkpWorld::sub_140A79170, hkpWorld::collisionInput, hkpWorld::collisionFilter, hkpNullCollisionFilter: CRASHLOGGER_PDB(59818@2026.10.24); the PDB lists the two functions under ahkpWorld
// hkpCollisionFilter, hkpCollisionFilter::Init, hkpCollisionFilter::type, hkpProcessCollisionInput, hkpProcessCollisionInput::filter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, unk18, unk20, unk28, unk30, unk34, unk3C, unk40, unk44, unk00, unk000, a_update, a_arg3, a_arg4: GUESS(low)
// hkpWorld, hkpCollisionFilter, hkpProcessCollisionInput: STANDIN GUESS(low); partial view, only what this function reads
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkbNode.h"

class hkpWorld;

class hkpCollisionFilter : public hkReferencedObject
{
public:
    // Declared only, so that no constructor of the merged base is needed here.
    hkpCollisionFilter();

    virtual void Init(hkpWorld* a_world);  // 03

    void*         unk10;  // 10
    void*         unk18;  // 18
    void*         unk20;  // 20
    void*         unk28;  // 28
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t type;   // 38
    std::uint32_t unk3C;  // 3C
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
};
static_assert(sizeof(hkpCollisionFilter) == 0x48, "hkpCollisionFilter size");

// Lets everything collide.
class hkpNullCollisionFilter : public hkpCollisionFilter
{
public:
    hkpNullCollisionFilter();  // callee at 0xb5c690
};

struct hkpProcessCollisionInput
{
    std::uint8_t        unk00[0x18];  // 00
    hkpCollisionFilter* filter;       // 18
};
static_assert(offsetof(hkpProcessCollisionInput, filter) == 0x18, "hkpProcessCollisionInput::filter offset");

class hkpWorld
{
public:
    void sub_140A7AF40(hkpCollisionFilter* a_filter, hkBool a_update, std::int32_t a_arg3, std::int32_t a_arg4);  // compared: 0xb59800
    void sub_140A79170(std::int32_t a_arg1, std::int32_t a_arg2);  // callee at 0xb57a30

    std::uint8_t              unk000[0xC8];     // 000
    hkpProcessCollisionInput* collisionInput;   // 0C8
    hkpCollisionFilter*       collisionFilter;  // 0D0
};
static_assert(offsetof(hkpWorld, collisionInput) == 0xC8, "hkpWorld::collisionInput offset");
static_assert(offsetof(hkpWorld, collisionFilter) == 0xD0, "hkpWorld::collisionFilter offset");
