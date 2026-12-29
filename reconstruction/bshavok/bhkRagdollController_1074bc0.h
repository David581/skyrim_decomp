// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names, sibling sources and the sibling symbol map through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRagdollController: EXE_RTTI STANDIN; the owner is a guess from the ragdoll at 0x50, where bhkRagdollController1074980.h has it too
// SetDynamic_1074bc0, Function1076180, a_dynamic, unk000, unk010, unk014, ragdoll, unk058, root, unk070, rootPosition, unk32C, unk375, unk376, isDynamic: GUESS(low)
// hkaRagdollInstance, rigidBodies, constraints, boneToRigidBodyMap, skeleton, hkaSkeleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// hkaSkeleton::name, parentIndices, bones, lockTranslation: OBSERVED; as in hkaRagdollInstance_bf34e0.h
// Bone, GetBoneCount, GetBodyOfBone, a_bone, bodyIndex: GUESS(low)
// hkpRigidBody_1073500, HavokMotionType, HavokQuality: from hkpRigidBody_1073500.h; hkArray: from hkArray.h; hkReferencedObject: from hkReferencedObject.h; labelled there
// NiAVObject, MotionType: from gamebryo/nimain/NiAVObject_193770.h; NiPoint3, NiTransform: from the headers it includes; labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_193770.h"
#include "hkArray.h"
#include "hkReferencedObject.h"
#include "hkpRigidBody_1073500.h"

// The bones of a character; the members after the bones are left out.
class hkaSkeleton : public hkReferencedObject
{
public:
    // Its name, and whether its translation stays the same in animations.
    struct Bone
    {
        const char* name;             // 00
        bool        lockTranslation;  // 08
    };

    const char*           name;           // 10
    hkArray<std::int16_t> parentIndices;  // 18
    hkArray<Bone>         bones;          // 28
};
static_assert(offsetof(hkaSkeleton, bones) == 0x28, "hkaSkeleton::bones offset");

// The bodies of a character that falls, and the skeleton they belong to.
// Declared again because NiAVObject_107a150.h, the closest merged view, brings a rigid body without SetMotionType.
class hkaRagdollInstance : public hkReferencedObject
{
public:
    // The number of bones of the skeleton.
    std::int32_t GetBoneCount() const { return skeleton->bones._size; }

    // The body of a bone, or null for a bone without one.
    hkpRigidBody_1073500* GetBodyOfBone(std::int32_t a_bone) const
    {
        const std::int32_t bodyIndex = boneToRigidBodyMap._data[a_bone];
        return bodyIndex < 0 ? nullptr : rigidBodies._data[bodyIndex];
    }

    hkArray<hkpRigidBody_1073500*> rigidBodies;         // 10
    hkArray<void*>                 constraints;         // 20
    hkArray<std::int32_t>          boneToRigidBodyMap;  // 30
    hkaSkeleton*                   skeleton;            // 40
};
static_assert(offsetof(hkaRagdollInstance, boneToRigidBodyMap) == 0x30, "hkaRagdollInstance::boneToRigidBodyMap offset");
static_assert(offsetof(hkaRagdollInstance, skeleton) == 0x40, "hkaRagdollInstance::skeleton offset");

// Moves the ragdoll of a character. Partial view: bhkRagdollController1074980.h has neither the root nor the marks that are used here; what it
// names at 350 and 358 lies in unk32C.
class bhkRagdollController
{
public:
    void SetDynamic_1074bc0(bool a_dynamic);  // compared: 0x1074bc0
    // callee at 0x1076180; a guess: adds the constraints of the ragdoll to the world, or takes them out for false.
    void Function1076180(bool a_dynamic);

    std::uint8_t        unk000[0x10];   // 000
    std::uint32_t       unk010;         // 010, 0 for a dynamic ragdoll and 2 for the other kind
    std::uint8_t        unk014[0x3C];   // 014
    hkaRagdollInstance* ragdoll;        // 050
    std::uint8_t        unk058[0x10];   // 058
    NiAVObject*         root;           // 068
    std::uint8_t        unk070[0x2B0];  // 070
    NiPoint3            rootPosition;   // 320
    std::uint8_t        unk32C[0x49];   // 32C
    bool                unk375;         // 375
    std::uint8_t        unk376[0x1E];   // 376
    bool                isDynamic;      // 394
};
static_assert(offsetof(bhkRagdollController, ragdoll) == 0x50, "bhkRagdollController::ragdoll offset");
static_assert(offsetof(bhkRagdollController, root) == 0x68, "bhkRagdollController::root offset");
static_assert(offsetof(bhkRagdollController, rootPosition) == 0x320, "bhkRagdollController::rootPosition offset");
static_assert(offsetof(bhkRagdollController, unk375) == 0x375, "bhkRagdollController::unk375 offset");
static_assert(offsetof(bhkRagdollController, isDynamic) == 0x394, "bhkRagdollController::isDynamic offset");
