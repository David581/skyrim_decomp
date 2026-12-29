// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing; through hkpBoxShape_b37030.h, a sibling body).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBoxShape_b37060: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the class is hkpBoxShape there, and this is slot 0E of its table
// GetSupportingVertex, a_direction, a_vertexOut, kVertexIdTag, g_signMask19e6b60: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "hkpBoxShape_b37030.h"

extern const __m128 g_signMask19e6b60;  // rva: 0x19e6b60, the sign bit of all four lanes

// The merged hkpBoxShape lacks this function.
class hkpBoxShape_b37060 : public hkpBoxShape
{
public:
    static constexpr std::int32_t kVertexIdTag = 0x3F000000;

    void GetSupportingVertex(const hkVector4& a_direction, hkVector4& a_vertexOut) const;  // compared: 0xb37060
};
