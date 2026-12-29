// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; CommonLibSSE-NG names; CrashLogger PDB names; sibling bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e074f0.cpp:219
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::DoWeaponKillForce, fDeathForceMassBase, fDeathForceMassMult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Projectile::GetDeathForce, TESHavokUtilities::AddExplosionImpulse, NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, NiPoint3, NiAVObject, HitData, ActorValue, ActorValueOwner, GetActorValue, hkVector4, Projectile, Get3D2, kMass: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::Function2b6540, value, time, flags, kHavokScale, actorValueOwner, unk00: GUESS(low)
// UpdateData: GUESS(low); the Fallout 4 decompilation calls it NiUpdateData
// Setting: STANDIN GUESS(low); partial view, only what this function reads
// Adapted bodies: NiPoint3::operator= (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_0_f4.cpp:731, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_0_f4.cpp:731 (NiPoint3::operator=)
// Origin note: NiPoint3::operator- resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:53 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:7 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectsunbeams.cpp:194 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:102 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Origin note: NiPoint3::operator* resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:43 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Origin note: NiPoint3::operator+ resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:28 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct HitData;

struct Setting
{
    const void* unk00;  // 00
    float value;        // 08
};
extern Setting fDeathForceMassBase;  // 0x20a75d8
extern Setting fDeathForceMassMult;  // 0x20a75f0

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    float Function2b6540();  // compared callee: 0x2b6540; guess: gives the vector length one and returns the old length
    NiPoint3 operator-() const { return NiPoint3(-x, -y, -z); }
    NiPoint3 operator*(float a_scale) const { return NiPoint3(x * a_scale, y * a_scale, z * a_scale); }
    NiPoint3 operator+(const NiPoint3& a_other) const { return NiPoint3(x + a_other.x, y + a_other.y, z + a_other.z); }

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

__declspec(align(16)) struct hkVector4
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
    float w;  // C
};

struct UpdateData
{
    UpdateData() : time(0.0f), flags(0) {}

    float time;           // 0
    std::uint32_t flags;  // 4
};

class NiAVObject
{
public:
    void UpdateObjectUpwards(UpdateData& a_data);  // compared callee: 0xee0930
};

class Projectile
{
public:
    static float GetDeathForce(float a_damage, bool a_ranged);  // compared callee: 0x41fc60
};

namespace TESHavokUtilities
{
    void AddExplosionImpulse(NiAVObject* a_root, const hkVector4& a_location, float a_force, const HitData* a_hit);  // callee at 0x4048e0, declared only
}

enum class ActorValue : std::uint32_t
{
    kMass = 0x24
};

class ActorValueOwner
{
public:
    virtual void Unk_00();  // 00
    virtual float GetActorValue(ActorValue a_value) const;  // 01
};

class Actor
{
public:
    static constexpr float kHavokScale = 0.0142875f;

    NiAVObject* Get3D2() const;  // compared callee: 0x2ebce0

    // compared: 0x6cecb0
    void DoWeaponKillForce(Actor* a_aggressor, float a_damage, float a_forceMultiplier, const NiPoint3& a_hitDirection, const NiPoint3& a_hitLocation, bool a_ranged, const HitData* a_hit);

    std::uint8_t unk00[0xB8];         // 00
    ActorValueOwner actorValueOwner;  // B8
};
static_assert(offsetof(Actor, actorValueOwner) == 0xB8, "Actor::actorValueOwner offset");
