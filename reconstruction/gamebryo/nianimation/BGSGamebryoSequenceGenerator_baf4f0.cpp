// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 decompilation; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: the generate body is adapted from the Fallout 4 decompilation; layout, offsets and the timer code from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbaf4f0 BGSGamebryoSequenceGenerator::generate
// CI hash: 0xbaf4f0 ?generate@BGSGamebryoSequenceGenerator@@UEBAXAEBVhkbContext@@PEAPEBVhkbGeneratorOutput@@AEAV3@M@Z
// Adapted bodies: BGSGamebryoSequenceGenerator::generate from src/f4staging/f4blk_141710000_d_o2.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "BGSGamebryoSequenceGenerator_baf4f0.h"

// Puts the character's own place in the output and clears the bits that mark poses as set; the sequence itself is played elsewhere.
void BGSGamebryoSequenceGenerator::generate(const hkbContext& a_context, const hkbGeneratorOutput** a_activeChildren, hkbGeneratorOutput& a_output, float a_timeOffset) const
{
    static_cast<void>(a_activeChildren);
    static_cast<void>(a_timeOffset);
    hkTimerCommandAdd(g_timerGenerate);

    const Transform& worldFromModel = *a_context.character->worldFromModel;
    a_output.GetWorldFromModel() = worldFromModel;
    a_output.tracks->trackHeaders[0].onFraction = 1.0f;

    const std::int32_t numPoses = a_output.GetNumPoses();
    Transform* poses = reinterpret_cast<Transform*>(a_output.GetData(hkbGeneratorOutput::kPoseTrack));
    WordArray setBits(reinterpret_cast<std::uint32_t*>(poses + numPoses), (numPoses + 32) >> 5);
    setBits.Fill(0);

    hkTimerCommandAdd(g_timerEnd);
}
