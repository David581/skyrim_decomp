// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; community declarations; sibling-build symbol names through an included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbGeneratorOutput, hkbGeneratorOutputUtils, TrackInfo, initTrackInfos, computeTrackBufferSizeBytes, initTracks, Tracks: from bshavok/hkbGeneratorOutput_ad8310.h, labelled there
// hkLocalBuffer, TakeStackArray: from bshavok/hkLocalBuffer_36d590.h, labelled there
// ScrapHeap_ce10a0, GetThreadScrapHeap_cdd7e0: from bscore/BSScrapArrayAllocator_ce10a0.h, labelled there
// hkbCharacter::ragdollDriver, hkbCharacter::setup, hkbCharacterSetup::animationSkeleton, hkaRagdollInstance::skeleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Skeleton_bd72c0, Ragdoll_bd72c0, RagdollDriver_bd72c0, CharacterSetup_bd72c0, Character_bd72c0, BehaviorGraph_bd72c0: STANDIN GUESS(low); hkaSkeleton, hkaRagdollInstance, hkbRagdollDriver, hkbCharacterSetup, hkbCharacter and hkbBehaviorGraph with the members this function needs
// getRagdoll: GUESS(low); as in the merged bshavok/BShkbAnimationGraph_bd4f20.h
// TemporaryGeneratorOutput_bd72c0, tracks, isBorrowed, numBones, numFloatSlots, CountVariables, GetSkeleton, kNumTracks, numRagdollBones, numVariables, infos, numBytes, numBlocks, heap, unkNN, a_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArrayAllocator_ce10a0.h"
#include "bshavok/hkbGeneratorOutput_ad8310.h"

struct Skeleton_bd72c0
{
    std::uint8_t unk00[0x30];    // 00
    std::int32_t numBones;       // 30
    std::uint8_t unk34[0x2C];    // 34
    std::int32_t numFloatSlots;  // 60
};
static_assert(offsetof(Skeleton_bd72c0, numFloatSlots) == 0x60, "numFloatSlots offset");

struct Ragdoll_bd72c0
{
    std::uint8_t           unk00[0x40];  // 00
    const Skeleton_bd72c0* skeleton;     // 40
};
static_assert(offsetof(Ragdoll_bd72c0, skeleton) == 0x40, "skeleton offset");

class RagdollDriver_bd72c0
{
public:
    Ragdoll_bd72c0* getRagdoll() const;  // callee at 0xac6cb0
};

struct CharacterSetup_bd72c0
{
    std::uint8_t           unk00[0x20];        // 00
    const Skeleton_bd72c0* animationSkeleton;  // 20
};
static_assert(offsetof(CharacterSetup_bd72c0, animationSkeleton) == 0x20, "animationSkeleton offset");

class Character_bd72c0
{
public:
    // The ragdoll, for a character that has a driver for one.
    Ragdoll_bd72c0* getRagdoll() const
    {
        if (!ragdollDriver) {
            return nullptr;
        }
        return ragdollDriver->getRagdoll();
    }

    // The skeleton of the animations, for a character that is set up.
    const Skeleton_bd72c0* GetSkeleton() const { return setup ? setup->animationSkeleton : nullptr; }

    std::uint8_t           unk00[0x30];    // 00
    RagdollDriver_bd72c0*  ragdollDriver;  // 30
    std::uint8_t           unk38[0x18];    // 38
    CharacterSetup_bd72c0* setup;          // 50
};
static_assert(offsetof(Character_bd72c0, setup) == 0x50, "setup offset");

class BehaviorGraph_bd72c0
{
public:
    std::int32_t CountVariables() const;  // callee at 0xacd730
};

// The tracks that the behaviour graph of a character puts out in one step: either tracks that the caller keeps, or a
// buffer from the scrap heap of the thread.
class TemporaryGeneratorOutput_bd72c0
{
public:
    static constexpr std::int32_t kNumTracks = 21;

    TemporaryGeneratorOutput_bd72c0(const Character_bd72c0& a_character, const BehaviorGraph_bd72c0* a_graph, hkbGeneratorOutput::Tracks* a_tracks);  // compared: 0xbd72c0

    hkbGeneratorOutput::Tracks* tracks;      // 00
    bool                        isBorrowed;  // 08
};
static_assert(sizeof(TemporaryGeneratorOutput_bd72c0) == 0x10, "TemporaryGeneratorOutput_bd72c0 size");
