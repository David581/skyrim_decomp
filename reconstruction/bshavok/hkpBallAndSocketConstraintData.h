// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// hkpBallAndSocketConstraintData: GUESS(low) STANDIN
// hkpBallAndSocketConstraintData::setInBodySpace: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <intrin.h>

struct alignas(16) hkVector4
{
    __m128 m_quad;
};

class hkpBallAndSocketConstraintData
{
public:
    void setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB);

private:
    unsigned char m_unknown00[0x30];
    hkVector4 m_pivotA;
    hkVector4 m_pivotB;
};
