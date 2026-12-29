// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; merged units of this project).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Explosion::PushBody from the Fallout 4 sibling; GetReal and ToNiPoint3 from reconstruction/skyrim/ai/ActorProcess_723b60.h; RandomFloat from reconstruction/skyrim/ai/combat/CombatPath.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_0_f4_mbsintrusiverefcounted-nipoint3a-nipoint3.cpp:167
// Explosion::PushBody, Explosion::hExplodedRef, fExplosionForceClutterUpBias, fExplosionSourceRefMult, fExplosionMaxImpulse, fExplosionForceMultLinear, fExplosionForceMultAngular, TESHavokUtilities::ScaleGameplayImpulseForce: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Explosion, TESForm, TESObjectREFR, OBJ_REFR, data, objectReference, angle, location, BGSExplosion, BGSExplosionData, force, NiAVObject, NiObject, NiCollisionObject, sceneObject, hkVector4, quad, bhkRigidBody, referencedObject, hkpRigidBody, hkpRigidBody::collidable, TESObjectREFR::FindReferenceFor3D, bhkRigidBody::GetCenterOfMassWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the compared code uses
// bhkRigidBody::SetLinearImpulse, bhkRigidBody::SetAngularImpulse, a_impulse: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bshavok/bhkRigidBody.h
// bhkRigidBody::SetMotion_10586b0, BodyMotionType, kMotionDynamic, GetLayer, GetHavokBody, GetCollidable, GetCollisionFilter: GUESS(low) STANDIN; as in the merged bshavok/bhkRigidBody.h
// CFilter, filter, hkpCollidable, collisionFilterInfo, GetRandomNumber: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses
// SettingT, Setting, GameSettingCollection: from bsmain/SettingT.h, labelled there
// Function3fca90, Single_1ea850, StaticSingleton, Op1ea850, RandomFloat, GetReal, ToNiPoint3: GUESS(low); names of the merged units
// ToHkVector4, kGameToHavok, kHavokToGame, unk<offset>, Slot<index>, a_body, a_force, a_object, a_vector, a_scale, a_point, a_out, a_minimum, a_maximum, a_limit, a_generator, a_type, a_allowBoost: GUESS(low)
// kLayerBiped, kLayerDebrisLarge, kLayerDeadBip, kLayerBipedNoCC: GUESS(low); after the COL_LAYER values of the community headers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d70000_1_f4.cpp:24 resembles CFilter::GetLayer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:137 resembles operator* (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/particleshaderproperty.cpp:527 resembles operator* (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:120 resembles operator* (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bsmain/SettingT.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"

class NiAVObject;
class hkReferencedObject;
class bhkRigidBody;

// A vector of the physics world.
struct hkVector4
{
    alignas(16) float quad[4];  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

// The filter word of a collision body; its low bits name the collision layer.
struct CFilter
{
    CFilter() : filter(0) {}

    // The collision layer.
    std::uint32_t GetLayer() const { return filter & 0x7F; }

    std::uint32_t filter;  // 00
};

struct hkpCollidable
{
    std::uint8_t  unk00[0x2C];          // 00
    std::uint32_t collisionFilterInfo;  // 2C
};

struct hkpRigidBody
{
    std::uint8_t  unk00[0x20];  // 00
    hkpCollidable collidable;   // 20
};

enum BodyMotionType
{
    kMotionDynamic = 1
};

class bhkRigidBody
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual hkVector4 GetCenterOfMassWorld();  // 39

    void SetLinearImpulse(const hkVector4& a_impulse);   // callee at 0x1058f10
    void SetAngularImpulse(const hkVector4& a_impulse);  // callee at 0x1058fb0
    bool SetMotion_10586b0(BodyMotionType a_type);       // callee at 0x10586b0

    // The Havok body this object wraps, or null.
    hkpRigidBody* GetHavokBody() const { return reinterpret_cast<hkpRigidBody*>(referencedObject); }

    // The body's collision data, or null without a body.
    const hkpCollidable* GetCollidable() const
    {
        const hkpRigidBody* body = GetHavokBody();
        return body ? &body->collidable : nullptr;
    }

    // The filter the body collides with, or an empty one without a body.
    CFilter GetCollisionFilter() const
    {
        const hkpCollidable* collidable = GetCollidable();
        CFilter              filter;
        if (GetHavokBody() && collidable) {
            filter.filter = collidable->collisionFilterInfo;
        }
        return filter;
    }

    std::uint8_t        unk08[0x8];        // 08
    hkReferencedObject* referencedObject;  // 10
};

class NiObject
{
public:
    virtual ~NiObject();

    std::uint8_t unk08[0x8];  // 08
};

class NiCollisionObject : public NiObject
{
public:
    NiAVObject* sceneObject;  // 10
};

class TESForm
{
public:
    virtual ~TESForm();
    std::uint8_t unk08[0x18];  // 08
};

struct BGSExplosionData
{
    std::uint8_t unk00[0x30];  // 00
    float        force;        // 30
};

struct BGSExplosion
{
    std::uint8_t     unk00[0x98];  // 00
    BGSExplosionData data;         // 98
};

struct OBJ_REFR
{
    BGSExplosion* objectReference;  // 00
    NiPoint3      angle;            // 08
    NiPoint3      location;         // 14
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // The reference that the object belongs to, or null.
    static TESObjectREFR* FindReferenceFor3D(NiAVObject* a_object);  // callee at 0x2eece0

    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};

class Explosion : public TESObjectREFR
{
public:
    void PushBody(bhkRigidBody* a_body);  // compared: 0x7e8080

    std::uint8_t                   unk60[0x9C];   // 60
    ObjectRefHandle hExplodedRef;  // FC
};

NiObject* Function3fca90(hkReferencedObject* a_body);  // callee at 0x3fca90

namespace TESHavokUtilities
{
    float ScaleGameplayImpulseForce(float a_force, bhkRigidBody* a_body, bool a_allowBoost);  // callee at 0x4047c0
}

// The game's random number generator.
class Single_1ea850;
class StaticSingleton
{
public:
    static Single_1ea850* Op1ea850();  // callee at 0x1ea850
};
std::uint32_t GetRandomNumber(Single_1ea850* a_generator, std::uint32_t a_limit);  // callee at 0xce44e0

class GameSettingCollection;
extern SettingT<GameSettingCollection> fExplosionForceClutterUpBias;  // data at 0x20a9c60
extern SettingT<GameSettingCollection> fExplosionSourceRefMult;  // data at 0x20a9d50
extern SettingT<GameSettingCollection> fExplosionMaxImpulse;  // data at 0x20a9d08
extern SettingT<GameSettingCollection> fExplosionForceMultLinear;  // data at 0x20a9c78
extern SettingT<GameSettingCollection> fExplosionForceMultAngular;  // data at 0x20a9c90
