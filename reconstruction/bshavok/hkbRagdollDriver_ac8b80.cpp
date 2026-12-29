// Source exposure: mixed (names and code from the sibling momusdigital/f4_decomp@ac7151ed; through bshavok/hkbRagdollDriver_ac9350.h, run-time type information, community headers, CrashLogger PDB names and the sources named there; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac8b80 hkbRagdollDriver::postPhysics
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1416f0000_f_o2.cpp:167
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1416f0000_f_o2.cpp:34 (getMemoryRouter)
// Adapted bodies: hkbRagdollDriver::postPhysics and getMemoryRouter, from the sibling file above (CC0-1.0)
// weight, numPoseLocal, rigidBodyOnFraction, poweredOnFraction, onFraction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kRigidBodyRagdollControls, kPoweredRagdollControls: GUESS(low); after TRACK_RIGID_BODY_RAGDOLL_CONTROLS and TRACK_POWERED_RAGDOLL_CONTROLS of the sibling, which have other numbers there
// hiResPose, getMemoryRouter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kUseCharacterWorldFromModel, blendedPose, GetPoseBlockSize, AllocatePose, FreePose, a_numBones, a_pose, stack: GUESS(low); names chosen here
#include "hkbRagdollDriver_ac8b80.h"

#include "hkString.h"
#include "hkaSkeletonUtils_bf2d40.h"

namespace
{
    // The tracks with the controls of the two ways to drive a ragdoll.
    constexpr std::int32_t kRigidBodyRagdollControls = 4;
    constexpr std::int32_t kPoweredRagdollControls = 6;

    // guess: the mode in which the model stays where the character is, after the argument that it switches on.
    constexpr std::int8_t kUseCharacterWorldFromModel = 2;

    // The allocators of the calling thread.
    inline hkMemoryRouter& getMemoryRouter()
    {
        return *static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    }

    // The size of a block with room for this many bones; the stack allocator gives out multiples of 128 bytes.
    inline std::int32_t GetPoseBlockSize(std::int32_t a_numBones)
    {
        return (a_numBones * static_cast<std::int32_t>(sizeof(hkQsTransform)) + 0x7F) & ~0x7F;
    }

    // Takes room for a pose from the thread's stack allocator; FreePose gives it back. The original has these steps in the function
    // itself; TakeStackArray, ReleaseStackArray and hkLocalBuffer of the included header would become calls here.
    inline hkQsTransform* AllocatePose(std::int32_t a_numBones)
    {
        hkLifoAllocator& stack = getMemoryRouter().Stack;
        return static_cast<hkQsTransform*>(stack.Allocate(GetPoseBlockSize(a_numBones)));
    }

    // Gives a pose back that AllocatePose took for the same number of bones.
    inline void FreePose(hkQsTransform* a_pose, std::int32_t a_numBones)
    {
        getMemoryRouter().Stack.Free(a_pose, GetPoseBlockSize(a_numBones));
    }
}

// Brings the pose of the ragdoll back into the animation after a step of the physics.
void hkbRagdollDriver::postPhysics(const hkbContext& context, hkbGeneratorOutput& inOut)
{
    if (ragdoll && m_isEnabled) {
        if (!m_isRigidBodyControllerEnabled && !m_isPoweredControllerEnabled) {
            // Nothing drives the ragdoll any more: its last pose fades into the animation.
            saveRagdollPoseHiResLocal(context, inOut);
            if (m_ragdollBlendOutTime > m_ragdollBlendOutTimeElapsed) {
                discardRagdollPoseWS();
                if (m_ragdollPoseHiResLocal) {
                    const float weight = m_ragdollBlendOutTimeElapsed / m_ragdollBlendOutTime;
                    const std::int32_t numPoseLocal = getNumPoseLocal(inOut);
                    hkQsTransform* const blendedPose = AllocatePose(numPoseLocal);
                    hkaSkeletonUtils::blendPoses(numPoseLocal, m_ragdollPoseHiResLocal, accessPoseLocal(inOut), weight, blendedPose);
                    hkString::memCpy(accessPoseLocal(inOut), blendedPose, numPoseLocal * static_cast<std::int32_t>(sizeof(hkQsTransform)));
                    FreePose(blendedPose, numPoseLocal);
                }
            }
            m_lastFrameRigidBodyOnFraction = 0.0f;
            m_lastFramePoweredOnFraction = 0.0f;
        } else {
            // The pose kept for the fading is out of date as soon as the ragdoll is driven again.
            hkQsTransform* const hiResPose = m_ragdollPoseHiResLocal;
            if (hiResPose) {
                getMemoryRouter().Heap->sub_1409C7AF0(hiResPose);
                m_ragdollPoseHiResLocal = nullptr;
            }
            updateRagdollPoseWS();

            float rigidBodyOnFraction = 0.0f;
            float poweredOnFraction = 0.0f;
            float onFraction;
            if (isActive(inOut, kRigidBodyRagdollControls, onFraction)) {
                rigidBodyOnFraction = onFraction;
            }
            if (isActive(inOut, kPoweredRagdollControls, onFraction)) {
                poweredOnFraction = onFraction;
            }

            if (!m_ragdollPoseWasUsed && !m_allBonesKeyframed) {
                extractRagdollPoseInternal(context, inOut, rigidBodyOnFraction, poweredOnFraction, true,
                    m_worldFromModelModeDataInternal.mode == kUseCharacterWorldFromModel, -1, -1, -1);
            }
            m_lastFrameRigidBodyOnFraction = rigidBodyOnFraction;
            m_lastFramePoweredOnFraction = poweredOnFraction;
        }
    }
}
