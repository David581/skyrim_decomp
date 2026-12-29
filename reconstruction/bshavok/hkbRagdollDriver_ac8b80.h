// Source exposure: mixed (names and code from the sibling momusdigital/f4_decomp@ac7151ed; through bshavok/hkbRagdollDriver_ac9350.h, run-time type information, community headers, CrashLogger PDB names and the sources named there; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1416f0000_f_o2.cpp:84
// Adapted bodies: isActive, getNumPoseLocal and accessPoseLocal, from the class hkbGeneratorOutput of the sibling file above (CC0-1.0)
// isActive, getNumPoseLocal, accessPoseLocal, track, onFraction, active: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); there members of hkbGeneratorOutput
// a_output: GUESS(low); name chosen here
// hkbRagdollDriver, postPhysics, hkbGeneratorOutput, hkQsTransform: from the included header, labelled there
#pragma once

#include "hkbRagdollDriver_ac9350.h"

// The class is declared in the included header; postPhysics is compared at 0xac8b80. The merged
// unmapped/support/hkbRagdollSceneModifier_afea70.h declares it too, as Finish of a stand-in class with stand-in types.

// How many bones the pose of an output has; none when the output has no pose.
inline std::int32_t getNumPoseLocal(const hkbGeneratorOutput& a_output)
{
    return a_output.tracks->numTracks > hkbGeneratorOutput::kPose ? a_output.tracks->headers[hkbGeneratorOutput::kPose].numData : 0;
}

// The pose of an output, every bone relative to its parent.
inline hkQsTransform* accessPoseLocal(const hkbGeneratorOutput& a_output)
{
    return reinterpret_cast<hkQsTransform*>(reinterpret_cast<char*>(a_output.tracks) + a_output.tracks->headers[hkbGeneratorOutput::kPose].dataOffset);
}

// Whether an output has a track that is switched on at least in part; onFraction is only set when it has the track.
inline bool isActive(const hkbGeneratorOutput& a_output, std::int32_t track, float& onFraction)
{
    bool active = false;
    if (a_output.tracks->numTracks > track) {
        onFraction = a_output.tracks->headers[track].onFraction;
        active = onFraction > 0.0f;
    }
    return active;
}
