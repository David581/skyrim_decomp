// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and community declarations through hkbRagdollSceneModifier_afea70.h).
// Code origin: written from the pinned image listing; the shape of Modify follows unmapped/support/hkbRagdollSceneModifier_afea70.cpp (0xafea70, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: hkbCharacterControllerSceneModifier::Modify and CharacterMap::Next, from hkbRagdollSceneModifier::Modify and RagdollScene::Next of unmapped/support/hkbRagdollSceneModifier_afea70 (CC0-1.0).
// hkbCharacterControllerSceneModifier: EXE_RTTI STANDIN; the function is in slot 0x3 of its table
// Modify, a_scene, a_timestep, stepOnlyOnDemand, needsStep, it, actor, pose, driver: GUESS(low)
// Slot01, Slot02, Slot03: GUESS(low); virtual slots whose names are unknown here
// CharacterControllerDriver, Prepare, Finish, NeedsStep, a_skeleton, a_poses: GUESS(low) STANDIN; the object hkbCharacter holds as characterControllerDriver, only the slots called here are described
// CharacterMap, Next, entries, unk08, mask, a_index, index: GUESS(low) STANDIN; the map of the merged RagdollScene as a class of its own, because the scene below holds it as a member
// CharacterScene, characters, isStepped: GUESS(low) STANDIN; the merged RagdollScene has the map and the flag in one class
// world, stepper: GUESS(low); as in the merged hkbRagdollSceneModifier
// PhysicsWorld, SceneStepper, ActorPose, RagdollScene, Skeleton, PoseBuffer, hkbCharacter: from hkbRagdollSceneModifier_afea70.h and hkbCharacter_ad7500.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/hkbRagdollSceneModifier_afea70.h"

// Presumably moves a character through its controller, in two parts around the step of the world.
class CharacterControllerDriver : public hkReferencedObject
{
public:
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Prepare(float a_timestep, Skeleton* a_skeleton, PoseBuffer* a_poses) = 0;  // slot 0x4
    virtual void Finish(float a_timestep, Skeleton* a_skeleton, PoseBuffer* a_poses) = 0;   // slot 0x5
    virtual bool NeedsStep() = 0;                                                           // slot 0x6
};

// The characters of a scene with their poses; a free place has the key -1.
struct CharacterMap
{
    // The next place in use, from a_index on, as an iterator of pointer size like the one of the merged RagdollScene.
    std::intptr_t Next(std::int32_t a_index) const
    {
        std::int32_t index = a_index;
        for (; index <= mask; ++index) {
            if (reinterpret_cast<std::intptr_t>(entries[index].key) != -1) {
                break;
            }
        }
        return index;
    }

    RagdollScene::Entry* entries;  // 00
    std::int32_t         unk08;    // 08
    std::int32_t         mask;     // 0C
};
static_assert(sizeof(CharacterMap) == 0x10, "CharacterMap size");

struct CharacterScene
{
    CharacterMap characters;  // 00
    bool         isStepped;   // 10, whether the world has made its step
};
static_assert(offsetof(CharacterScene, isStepped) == 0x10, "CharacterScene::isStepped offset");

class hkbCharacterControllerSceneModifier : public hkReferencedObject
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Modify(CharacterScene& a_scene, float a_timestep);  // compared: 0xafec40

    PhysicsWorld* world;             // 10
    SceneStepper* stepper;           // 18
    bool          stepOnlyOnDemand;  // 20, when set the world makes its step only when a driver asks for it
};
static_assert(offsetof(hkbCharacterControllerSceneModifier, world) == 0x10, "hkbCharacterControllerSceneModifier::world offset");
static_assert(offsetof(hkbCharacterControllerSceneModifier, stepper) == 0x18, "hkbCharacterControllerSceneModifier::stepper offset");
static_assert(offsetof(hkbCharacterControllerSceneModifier, stepOnlyOnDemand) == 0x20, "hkbCharacterControllerSceneModifier::stepOnlyOnDemand offset");
