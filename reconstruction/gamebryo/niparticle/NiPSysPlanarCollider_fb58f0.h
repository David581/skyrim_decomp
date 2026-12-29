// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c70000_5_f4.cpp:189
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (similar body: NiPoint3::operator=)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (similar body: NiPoint3::operator=)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c70000_5_f4.cpp:170 (similar body: NiPSysPlanarCollider::operator new, operatornew in the origin check)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysPlanarCollider, NiPSysCollider, NiPSysColliderManager, NiPSysSpawnModifier, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CopyMembers, colliderObject, width, height, xAxis, yAxis: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// collisionPoint, collisionTime, manager, next, g_unitXPoint20ced48, g_unitY20ced58: GUESS(low)
// NiObject::CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in NiObject there
// bounce, spawnOnCollide, dieOnCollide, spawnModifier: GUESS(low); named after the constructor parameters in the Fallout 4 decompilation
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nianimation/NiInterpolator.h"
#include "gamebryo/nimain/NiPointer_f15600.h"

class NiAVObject;
class NiPSysColliderManager;
class NiPSysSpawnModifier;

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const NiPoint3 g_unitXPoint20ced48;  // the direction of the X axis
extern const NiPoint3 g_unitY20ced58;  // the direction of the Y axis

// A surface the particles bounce off.
class NiPSysCollider : public NiObject
{
public:
    void CopyMembers(NiPSysCollider* a_dest, NiCloningProcess& a_cloning);

    float                     bounce;          // 10
    bool                      spawnOnCollide;  // 14
    bool                      dieOnCollide;    // 15
    NiPSysSpawnModifier*      spawnModifier;   // 18
    NiPoint3                  collisionPoint;  // 20
    float                     collisionTime;   // 2C
    NiPSysColliderManager*    manager;         // 30
    NiPointer<NiPSysCollider> next;            // 38
};
static_assert(sizeof(NiPSysCollider) == 0x40, "NiPSysCollider size");

// A rectangle spanned by two directions.
class NiPSysPlanarCollider : public NiPSysCollider
{
public:
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPSysPlanarCollider(float a_bounce, bool a_spawnOnCollide, bool a_dieOnCollide, NiPSysSpawnModifier* a_spawnModifier, NiAVObject* a_colliderObject,
        float a_width, float a_height, NiPoint3 a_xAxis, NiPoint3 a_yAxis);

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17; compared: 0xfb58f0

    NiAVObject*   colliderObject;  // 40
    float         width;           // 48
    float         height;          // 4C
    NiPoint3      xAxis;           // 50
    NiPoint3      yAxis;           // 5C
    std::uint32_t unk68[44];       // 68
};
static_assert(sizeof(NiPSysPlanarCollider) == 0x118, "NiPSysPlanarCollider size");
