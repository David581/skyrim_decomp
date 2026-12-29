// Source exposure: mixed (community headers; sibling game-code names and bodies, 2013 map names and CrashLogger PDB names through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array and the allocation scope are the merged ones.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10c2d50 PoseTransforms_10c2d50::LoadBinary
// CI hash: 0x10c2d50 ?LoadBinary@PoseTransforms_10c2d50@@QEAAXAEAVNiStream@@@Z
// context, count: GUESS(low)
// Adapted bodies: none
#include "PoseTransforms_10c2d50.h"

// Reads the number of transforms, makes room for them and reads every transform.
void PoseTransforms_10c2d50::LoadBinary(NiStream& a_stream)
{
    const AutoMemContext context(kPoseMemoryContext);

    std::uint32_t count;
    ReadWord(a_stream, count);
    transforms.SetSize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        LoadTransform1094f30(a_stream, transforms[i]);
    }
}
