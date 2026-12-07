// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers, merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x637f50 BGSLoadGameBuffer::LoadPackedRotation
// CI hash: 0x637f50 ?LoadPackedRotation@BGSLoadGameBuffer@@QEAAXAEAUNiMatrix3@@@Z
// Adapted bodies: none
#include "BGSLoadGameBuffer_637f50.h"

// Guess: a rotation saved as a quaternion of four 16-bit floating point values.
void BGSLoadGameBuffer::LoadPackedRotation(NiMatrix3& rotation)
{
    NiQuaternion quaternion;
    for (std::uint32_t i = 0; i < 4; ++i) {
        quaternion.components[i] = HalfToFloat(ReadHalf());
    }
    quaternion.FillRotation(rotation);
}
