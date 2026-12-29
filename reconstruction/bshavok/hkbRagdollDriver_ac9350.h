// Source exposure: mixed (the executable's run-time type information; community headers; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through bshavok/hkLocalBuffer_36d590.h and bshavok/hkbGenerator_bb1150.h, CrashLogger PDB names, sibling declarations and the sources named there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbRagdollDriver, hkaSkeletonMapper: EXE_RTTI STANDIN; only what these functions need is declared
// character, ragdoll, reportingWhenKeyframed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bshavok/hkbRagdollDriver_ac6930.h
// hkaRagdollInstance: CRASHLOGGER_PDB(59818@2026.10.24)
// hkaSkeletonMapperData, mapping: CRASHLOGGER_PDB(59818@2026.10.24); as in bshavok/hkbAuxiliaryNodeInfo_b9ca20.h
// skeletonA, skeletonB: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in bshavok/hkaDefaultAnimationControl_bf6460.h
// AnimationPoseToRagdollPose, AnimationPoseToRagdollPoseWorld, MapPose, PoseLocalToModel, PoseModelToLocal, PoseModelToWorld, unk<offset>: GUESS(low); the game's own names are not known
// a_animationPose, a_ragdollPose, a_worldFromModel, a_poseA, a_referencePoseB, a_poseB, a_mode, a_numBones, a_parentIndices, a_poseLocal, a_poseModel, a_poseWorld: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1416f0000_f_o2.cpp:167
// postPhysics, saveRagdollPoseHiResLocal, discardRagdollPoseWS, updateRagdollPoseWS, extractRagdollPoseInternal, context, inOut, rigidBodyOnFraction, poweredOnFraction, computeWorldFromModel, useCharacterWorldFromModel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_ragdollBlendOutTime, m_ragdollPoseHiResLocal, m_lastFrameRigidBodyOnFraction, m_lastFramePoweredOnFraction, m_ragdollBlendOutTimeElapsed, m_isEnabled, m_isPoweredControllerEnabled, m_isRigidBodyControllerEnabled, m_ragdollPoseWasUsed, m_allBonesKeyframed, m_worldFromModelModeDataInternal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkbWorldFromModelModeData, poseMatchingBone0, poseMatchingBone1, poseMatchingBone2, mode: from bshavok/hkbPoweredRagdollControlsModifier_b16930.h, labelled there
// lastPose, numLastPoseBones: from bshavok/hkbRagdollDriver_ac6a00.h, labelled there
// hkReferencedObject, hkbCharacter, setup, hkbCharacterSetup, animationToRagdollSkeletonMapper, hkaSkeleton_bf2d40, parentIndices, bones, referencePose, hkQsTransform, hkLocalBuffer, data, TakeStackArray, _data, _size: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkLocalBuffer_36d590.h"
#include "hkbGenerator_bb1150.h"

// The part of a skeleton mapper that holds its two skeletons, the start of the mapping.
struct hkaSkeletonMapperData
{
    const hkaSkeleton_bf2d40* skeletonA;    // 00
    const hkaSkeleton_bf2d40* skeletonB;    // 08
    std::uint8_t              unk10[0x70];  // 10
};

// Carries a pose from one skeleton over to another.
class hkaSkeletonMapper : public hkReferencedObject
{
public:
    // Fills a pose of the second skeleton from one of the first, both in model space.
    // callee at 0xbecaa0; a merged header under unmapped/support declares it with untyped arguments
    void MapPose(const hkQsTransform* a_poseA, const hkQsTransform* a_referencePoseB, hkQsTransform* a_poseB, std::int32_t a_mode) const;

    hkaSkeletonMapperData mapping;  // 10
};

// Turns a pose with every bone relative to its parent into one relative to the model.
// callee at 0xbf1250; a merged header under unmapped/support declares it with untyped arguments
void PoseLocalToModel(std::int32_t a_numBones, const std::int16_t* a_parentIndices, const hkQsTransform* a_poseLocal, hkQsTransform* a_poseModel);

// Turns a pose relative to the model back into one with every bone relative to its parent.
// callee at 0xbf1410; a merged header under unmapped/support declares it with untyped arguments
void PoseModelToLocal(std::int32_t a_numBones, const std::int16_t* a_parentIndices, const hkQsTransform* a_poseModel, hkQsTransform* a_poseLocal);

// Turns a pose relative to the model into one in the world.
void PoseModelToWorld(std::int32_t a_numBones, const hkQsTransform& a_worldFromModel, const hkQsTransform* a_poseModel, hkQsTransform* a_poseWorld);  // callee at 0xbf1440

// Which bones place the model in the world, and how. Declared again because the merged header with this struct brings other
// node classes than hkbGenerator_bb1150.h.
struct hkbWorldFromModelModeData
{
    std::int16_t poseMatchingBone0;  // 00
    std::int16_t poseMatchingBone1;  // 02
    std::int16_t poseMatchingBone2;  // 04
    std::int8_t  mode;               // 06
};
static_assert(sizeof(hkbWorldFromModelModeData) == 0x8, "hkbWorldFromModelModeData size");

class hkaRagdollInstance;

// Drives the ragdoll of a character from its animation.
class hkbRagdollDriver : public hkReferencedObject
{
public:
    // The pose of the ragdoll skeleton that belongs to a pose of the animation skeleton, every bone relative to its parent; the mapper works in model space, onto the reference pose of the ragdoll.
    void AnimationPoseToRagdollPose(const hkQsTransform* a_animationPose, hkQsTransform* a_ragdollPose) const;  // compared: 0xac9350

    // The same with the ragdoll's bones in the world.
    void AnimationPoseToRagdollPoseWorld(const hkQsTransform* a_animationPose, const hkQsTransform& a_worldFromModel, hkQsTransform* a_ragdollPose) const;  // compared: 0xac9510

    // Brings the pose of the ragdoll back into the animation after a step of the physics.
    void postPhysics(const hkbContext& context, hkbGeneratorOutput& inOut);  // compared: 0xac8b80

    // guess: keeps the animation pose as the ragdoll left it, for the time in which it is blended out.
    void saveRagdollPoseHiResLocal(const hkbContext& context, hkbGeneratorOutput& inOut);  // callee at 0xac9dd0

    // Gives the ragdoll pose in the world back. The merged unmapped/support/FreeFunction_aca2d0.h has the body as a free
    // function on a partial view of this class.
    void discardRagdollPoseWS();  // callee at 0xaca2d0

    // guess: reads the ragdoll pose in the world from the physics. The merged unmapped/support/hkbRagdollDriver_ac6f60.h has it
    // under the placeholder name of the CrashLogger PDB.
    void updateRagdollPoseWS();  // callee at 0xaca000

    // guess: writes the ragdoll pose into the pose of the animation. The merged unmapped/support/hkbRagdollDriver_ac6f10.h
    // declares it as extractRagdollPoseImpl with untyped pointers.
    // callee at 0xaca440
    void extractRagdollPoseInternal(const hkbContext& context, hkbGeneratorOutput& inOut, float rigidBodyOnFraction, float poweredOnFraction,
        bool computeWorldFromModel, bool useCharacterWorldFromModel, std::int32_t poseMatchingBone0, std::int32_t poseMatchingBone1, std::int32_t poseMatchingBone2);

    float                     m_ragdollBlendOutTime;             // 10
    std::uint8_t              unk14[0x3C];                       // 14
    hkbWorldFromModelModeData m_worldFromModelModeDataInternal;  // 50
    hkArray<std::int32_t>     reportingWhenKeyframed;            // 58
    std::uint8_t              unk68[0x18];                       // 68
    hkbCharacter*             character;                         // 80
    hkaRagdollInstance*       ragdoll;                           // 88
    void*                     unk90;                             // 90
    void*                     unk98;                             // 98
    hkQsTransform*            m_ragdollPoseHiResLocal;           // A0
    void*                     lastPose;                          // A8
    std::int32_t              numLastPoseBones;                  // B0
    float                     m_lastFrameRigidBodyOnFraction;    // B4
    float                     m_lastFramePoweredOnFraction;      // B8
    float                     unkBC;                             // BC
    float                     m_ragdollBlendOutTimeElapsed;      // C0
    bool                      unkC4;                             // C4
    bool                      unkC5;                             // C5
    bool                      m_isEnabled;                       // C6
    bool                      m_isPoweredControllerEnabled;      // C7
    bool                      m_isRigidBodyControllerEnabled;    // C8
    bool                      unkC9;                             // C9
    bool                      m_ragdollPoseWasUsed;              // CA
    bool                      m_allBonesKeyframed;               // CB
};
static_assert(sizeof(hkbRagdollDriver) == 0xD0, "hkbRagdollDriver size");
static_assert(offsetof(hkbRagdollDriver, m_allBonesKeyframed) == 0xCB, "hkbRagdollDriver::m_allBonesKeyframed offset");
static_assert(offsetof(hkbRagdollDriver, character) == 0x80, "hkbRagdollDriver::character offset");
