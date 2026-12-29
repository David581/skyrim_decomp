// Source exposure: mixed (community headers and CrashLogger PDB names, partly through the included merged header; the pinned image listing).
// Code origin: written from the pinned image listing; the form follows the merged unit gamebryo/nimain/NiTextKeyExtraData_f88c90.
// Adapted bodies: PoseTransforms_10c2e60::SaveBinary, from the similar NiTextKeyExtraData::SaveBinary in gamebryo/nimain/NiTextKeyExtraData_f88c90.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10c2e60 PoseTransforms_10c2e60::SaveBinary
// CI hash: 0x10c2e60 ?SaveBinary@PoseTransforms_10c2e60@@QEBAXAEAVNiStream@@@Z
#include "PoseTransforms_10c2e60.h"

// Writes the number of transforms, then every transform.
void PoseTransforms_10c2e60::SaveBinary(NiStream& a_stream) const
{
    std::uint32_t written = count;
    WriteWord(a_stream, written);
    for (std::uint32_t i = 0; i < count; ++i) {
        SaveTransform1094d30(a_stream, transforms[i]);
    }
}
