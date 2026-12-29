// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; community declarations; sibling-build symbol names through an included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbd72c0 TemporaryGeneratorOutput_bd72c0::TemporaryGeneratorOutput_bd72c0
// CI hash: 0xbd72c0 ??0TemporaryGeneratorOutput_bd72c0@@QEAA@AEBVCharacter_bd72c0@@PEBVBehaviorGraph_bd72c0@@PEAUTracks@hkbGeneratorOutput@@@Z
// Adapted bodies: none
#include "TemporaryGeneratorOutput_bd72c0.h"

// Lays out the tracks for the bones, ragdoll bones, variables and float slots of a character.
TemporaryGeneratorOutput_bd72c0::TemporaryGeneratorOutput_bd72c0(const Character_bd72c0& a_character, const BehaviorGraph_bd72c0* a_graph, hkbGeneratorOutput::Tracks* a_tracks)
{
    const std::int32_t numRagdollBones = a_character.getRagdoll() ? a_character.getRagdoll()->skeleton->numBones : 0;
    const std::int32_t numVariables = a_graph->CountVariables();

    std::int32_t numBones = 0;
    std::int32_t numFloatSlots = 0;
    if (const Skeleton_bd72c0* const skeleton = a_character.GetSkeleton()) {
        numBones = skeleton->numBones;
        numFloatSlots = skeleton->numFloatSlots;
    }

    const hkLocalBuffer<hkbGeneratorOutputUtils::TrackInfo> infos{ TakeStackArray<hkbGeneratorOutputUtils::TrackInfo>(kNumTracks), kNumTracks };
    hkbGeneratorOutputUtils::initTrackInfos(numBones, numRagdollBones, numVariables, 0, numFloatSlots, kNumTracks, infos.data);
    const std::int32_t numBytes = hkbGeneratorOutputUtils::computeTrackBufferSizeBytes(kNumTracks, infos.data);
    const std::int32_t numBlocks = numBytes >> 4;
    if (!a_tracks) {
        isBorrowed = false;
        ScrapHeap_ce10a0* const heap = GetThreadScrapHeap_cdd7e0(&MemoryManager::Instance(), 0);
        tracks = static_cast<hkbGeneratorOutput::Tracks*>(heap->Allocate(numBlocks * sizeof(hkVector4), alignof(hkVector4)));
    } else {
        tracks = a_tracks;
        isBorrowed = true;
    }
    hkbGeneratorOutputUtils::initTracks(numBytes, kNumTracks, infos.data, tracks);
}
