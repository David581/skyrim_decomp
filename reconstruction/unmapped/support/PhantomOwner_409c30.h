// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PhantomOwner_409c30, SingletonBase_409c30, ObjectRefHandle, handle, SetZero, SetIdentity, a_*, phantom, position, handle04, handle08, g_*, unk*: GUESS(low); the class has no name in the image
// bhkSphereShape, bhkSimpleShapePhantom, bhkSimpleShapePhantomCinfo, NiPoint3, NiPointer, Setting: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/ActorProcess_701e60.h"

class PhantomOwner_409c30;

struct ObjectRefHandle
{
    std::uint32_t handle;  // 00
};

extern PhantomOwner_409c30* g_singleton31e0b70;       // 0x31e0b70
extern const ObjectRefHandle  g_invalidHandle219e55c;   // 0x219e55c
extern const NiPoint3       g_zeroPoint331c458;       // 0x331c458
extern Setting              g_sphereRadius209e4a8;    // 0x209e4a8

inline void SetZero(CinfoVector& a_vector)
{
    a_vector.x = 0.0f;
    a_vector.y = 0.0f;
    a_vector.z = 0.0f;
    a_vector.w = 0.0f;
}

// Makes a transform turn and move nothing.
inline void SetIdentity(CinfoTransform& a_transform)
{
    SetZero(a_transform.rotation.x);
    SetZero(a_transform.rotation.y);
    SetZero(a_transform.rotation.z);
    a_transform.rotation.x.x = 1.0f;
    a_transform.rotation.y.y = 1.0f;
    a_transform.rotation.z.z = 1.0f;
    SetZero(a_transform.translation);
}

// Keeps the one object of the class.
class SingletonBase_409c30
{
public:
    SingletonBase_409c30() { g_singleton31e0b70 = reinterpret_cast<PhantomOwner_409c30*>(this); }
    ~SingletonBase_409c30();  // 0x40b360
};

// Owns a sphere without a body that finds what it touches.
class PhantomOwner_409c30 : public SingletonBase_409c30
{
public:
    PhantomOwner_409c30();  // compared: 0x409c30

    std::uint32_t                    unk00;     // 00
    std::uint32_t                    handle04;  // 04
    std::uint32_t                    handle08;  // 08
    std::uint32_t                    unk0C;     // 0C
    NiPoint3                         position;  // 10
    void*                            unk20;     // 20
    NiPointer<bhkSimpleShapePhantom> phantom;   // 28
    std::uint32_t                    unk30;     // 30
    bool                             unk34;     // 34
};
static_assert(offsetof(PhantomOwner_409c30, unk20) == 0x20, "PhantomOwner_409c30::unk20 offset");
static_assert(offsetof(PhantomOwner_409c30, phantom) == 0x28, "PhantomOwner_409c30::phantom offset");
