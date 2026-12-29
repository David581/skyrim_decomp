// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb41830 hkpMoppBvTreeShape::CalcSizeForSpu
// CI hash: 0xb41830 ?CalcSizeForSpu@hkpMoppBvTreeShape@@UEBAHAEBUCalcSizeForSpuInput@@H@Z
// Adapted bodies: none
#include "hkpMoppBvTreeShape.h"

// The largest child shape that still fits beside the tree.
constexpr std::int32_t kMaxChildSize = 0x100;

// The size of the shape on a co-processor, or -1 when it cannot go there: the code has to be split into
// chunks and the child has to be small enough. The size of the child is remembered.
std::int32_t hkpMoppBvTreeShape::CalcSizeForSpu(const CalcSizeForSpuInput& a_input, std::int32_t) const
{
    // Beyond the two real kinds: how the code was built was never recorded.
    if (code->buildType > hkpMoppCode::kBuildWithoutChunkSubdivision) {
        return -1;
    }
    // The code is known to be in one piece.
    if (code->buildType == hkpMoppCode::kBuildWithoutChunkSubdivision) {
        return -1;
    }
    const std::int32_t size = child->CalcSizeForSpu(a_input, kMaxChildSize);
    if (size < 0) {
        return -1;
    }
    if (size > kMaxChildSize) {
        return -1;
    }
    childSize = size;
    return sizeof(*this);
}
