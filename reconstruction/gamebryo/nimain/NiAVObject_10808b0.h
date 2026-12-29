// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject::ActivateChainNodeCollisionRecursive, NiAVObject::SetMotionType, MotionType: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject, NiAVObject::Update, NiAVObject::parent, NiAVObject::collisionObject, NiUpdateData, NiUpdateData::time, NiUpdateData::flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::UpdateControllers, NiAVObject::PerformOp, NiAVObject::AttachProperty, NiAVObject::SetMaterialNeedsUpdate, NiAVObject::SetDefaultMaterialNeedsUpdateFlag, NiAVObject::GetObjectByName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PerformOpFunc, NiAlphaProperty, a_func, a_property, a_needsUpdate, a_flag, a_name, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode, NiNode::children, NiTObjectArray, NiTObjectArray::_data, NiTObjectArray::_capacity, NiTObjectArray::_freeIdx: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the elements are declared as plain pointers
// NiCollisionObject, NiCollisionObject::sceneObject, NiCollisionObject::Unk_25 to NiCollisionObject::Unk_29, bhkNiCollisionObject, bhkNiCollisionObject::Unk_2A to bhkNiCollisionObject::Unk_2C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MotionType::kDynamic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); value 1 of hkpMotion::MotionType there
// bhkWorld, a_world: SYMBOLS(tesv-2013-map); there WeaponObject::UpdateChain, the function in the place of this one, takes an object and a world
// unk38, unk48, NiTObjectArray::unk14, g_firstLinkName10808b0, a_includeChildren, a_force, a_activate, T: GUESS(low)
// a_object, a_motionType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "declarations/NiObjectNET.h"

// The name of the first link of a hanging chain.
extern const char g_firstLinkName10808b0[];

class NiAlphaProperty;
class bhkWorld;
class NiCollisionObject;
class NiNode;
class PerformOpFunc;

// What a scene update is told: the time and how to walk.
struct NiUpdateData
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};
static_assert(sizeof(NiUpdateData) == 0x8, "NiUpdateData size");

// How the Havok body of an object moves.
enum class MotionType : std::uint32_t
{
    kDynamic = 1
};

class NiAVObject : public NiObjectNET
{
public:
    virtual void        UpdateControllers(NiUpdateData& a_data);         // 25
    virtual void        PerformOp(PerformOpFunc& a_func);                // 26
    virtual void        AttachProperty(NiAlphaProperty* a_property);     // 27
    virtual void        SetMaterialNeedsUpdate(bool a_needsUpdate);      // 28
    virtual void        SetDefaultMaterialNeedsUpdateFlag(bool a_flag);  // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);    // 2A

    void Update(NiUpdateData& a_data);
    void ActivateChainNodeCollisionRecursive(bhkWorld* a_world);  // compared: 0x10808b0

    static bool SetMotionType(NiAVObject* a_object, MotionType a_motionType, bool a_includeChildren, bool a_force, bool a_activate);

    NiNode*            parent;           // 30
    std::uint8_t       unk38[0x8];       // 38
    NiCollisionObject* collisionObject;  // 40
    std::uint8_t       unk48[0xC8];      // 48
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "NiAVObject::collisionObject offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// A growing array of objects; some of its places can be empty.
template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00

    T*            _data;         // 08
    std::uint16_t _capacity;     // 10
    std::uint16_t _freeIdx;      // 12
    std::uint8_t  unk14[0x4];    // 14
};

class NiNode : public NiAVObject
{
public:
    NiTObjectArray<NiAVObject*> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");
static_assert(offsetof(NiNode, children) + offsetof(NiTObjectArray<NiAVObject*>, _freeIdx) == 0x122, "NiNode::children._freeIdx offset");

class NiCollisionObject : public NiObject
{
public:
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29

    NiAVObject* sceneObject;  // 10
};
static_assert(offsetof(NiCollisionObject, sceneObject) == 0x10, "NiCollisionObject::sceneObject offset");

// The link between an object of the scene and its Havok body.
class bhkNiCollisionObject : public NiCollisionObject
{
public:
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
};
