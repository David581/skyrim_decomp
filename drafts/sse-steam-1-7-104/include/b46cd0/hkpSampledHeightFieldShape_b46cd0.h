// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSampledHeightFieldShape: EXE_RTTI STANDIN; only what this constructor needs is declared
// hkpSampledHeightFieldBaseCinfo_b46cd0, scale, xRes, zRes, minHeight, maxHeight, useProjectionBasedHeight, heightCenter, heightfieldType, unk2E, intToFloatScale, floatToIntScale, floatToIntOffsetFloorCorrected, extents, kHeightFieldType, a_ci, a_heightfieldType: GUESS(low) STANDIN
// hkpShape, hkVector4, QuantizeOffset_c01d30: from bshavok/hkpCdBody_b3fce0.h and bshavok/QuantizeOffset_c01d30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bshavok/QuantizeOffset_c01d30.h"
#include "../../../../reconstruction/bshavok/hkpCdBody_b3fce0.h"

struct hkpSampledHeightFieldBaseCinfo_b46cd0
{
    hkVector4    scale;                     // 00
    std::int32_t xRes;                      // 10
    std::int32_t zRes;                      // 14
    float        minHeight;                 // 18
    float        maxHeight;                 // 1C
    std::uint8_t useProjectionBasedHeight;  // 20
};

class hkpSampledHeightFieldShape : public hkpShape
{
public:
    static constexpr std::int32_t kHeightFieldType = 0xD;

    hkpSampledHeightFieldShape(const hkpSampledHeightFieldBaseCinfo_b46cd0& a_ci, std::uint8_t a_heightfieldType);
    ~hkpSampledHeightFieldShape() override;

    std::int32_t xRes;                            // 20
    std::int32_t zRes;                            // 24
    float        heightCenter;                    // 28
    std::uint8_t useProjectionBasedHeight;        // 2C
    std::uint8_t heightfieldType;                 // 2D
    std::uint8_t unk2E[2];                        // 2E
    hkVector4    intToFloatScale;                 // 30
    hkVector4    floatToIntScale;                 // 40
    hkVector4    floatToIntOffsetFloorCorrected;  // 50
    hkVector4    extents;                         // 60
};
static_assert(offsetof(hkpSampledHeightFieldShape, extents) == 0x60, "extents offset");
