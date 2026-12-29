// Source exposure: mixed (pinned image listing and the community, CrashLogger and symbol sources labelled by bshavok/hkAabbTreeQueryUtils.h).
// Code origin: original reconstruction using the arrays from bshavok/hkAabbTreeQueryUtils.h.
// SPDX-License-Identifier: CC0-1.0
// hkInplaceArray_1138f90, hkArray: from the included headers, labelled there
// World_b60d00, Island_b60d00, Entity_b60d00, Action_b60d00: STANDIN GUESS(low); the fixed island is compared to the entity's island
// MoveActions, Add, Merge, Release, GetEntities, fixedIsland, world, island, motion, action, actions, entity, entities, other, i, j, kFixed: GUESS(low)
#pragma once

#include "../../bshavok/hkAabbTreeQueryUtils.h"

struct World_b60d00;
struct Island_b60d00;

struct Entity_b60d00
{
    std::uint8_t unk00[0x10];
    World_b60d00* world;
    std::uint8_t unk18[0x118];
    Island_b60d00* island;
    std::uint8_t unk138[0x28];
    std::uint8_t motion;
};

struct Action_b60d00
{
    virtual ~Action_b60d00();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void GetEntities(hkArray<Entity_b60d00*>& entities);  // 04
    void Release();  // callee at 0xaa2770
};

struct Island_b60d00
{
    void Add(Action_b60d00* action);  // callee at 0xb7bda0
};

struct World_b60d00
{
    void MoveActions(Entity_b60d00* entity, const hkArray<Action_b60d00*>& actions);
    void Merge(Entity_b60d00* other, Entity_b60d00* entity);  // callee at 0xb5eea0

    std::uint8_t unk00[0x30];
    Island_b60d00* fixedIsland;
};
