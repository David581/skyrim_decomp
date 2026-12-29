// Source exposure: mixed (community headers and CrashLogger PDB names, partly through the included merged header; the pinned image listing).
// Code origin: written from the pinned image listing; the form follows the merged unit gamebryo/nimain/NiTextKeyExtraData_f88c90.
// Adapted bodies: PoseTransforms_10c2e60::SaveBinary, from the similar NiTextKeyExtraData::SaveBinary in gamebryo/nimain/NiTextKeyExtraData_f88c90.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkQsTransform: declared in the included merged hkQsTransform.h, labelled there
// NiStream, WriteWord: declared in the included merged NiTextKeyExtraData_f88c90.h, labelled there
// PoseTransforms_10c2e60, PoseTransforms_10c2e60::SaveBinary, transforms, unk08, count, unk14, SaveTransform1094d30, a_stream, a_transform, written, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiTextKeyExtraData_f88c90.h"
#include "hkQsTransform.h"

// Writes one transform to the save stream.
void SaveTransform1094d30(NiStream& a_stream, const hkQsTransform& a_transform);  // callee at 0x1094d30

// The bone transforms of one ragdoll pose: an engine array. bhkPoseArray::SaveBinary writes its poses in the same way.
class PoseTransforms_10c2e60
{
public:
    void SaveBinary(NiStream& a_stream) const;  // compared: 0x10c2e60

    hkQsTransform* transforms;  // 00
    std::uint64_t  unk08;       // 08
    std::uint32_t  count;       // 10
    std::uint32_t  unk14;       // 14
};
static_assert(offsetof(PoseTransforms_10c2e60, count) == 0x10, "PoseTransforms_10c2e60::count offset");
static_assert(sizeof(PoseTransforms_10c2e60) == 0x18, "PoseTransforms_10c2e60 size");
