// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// hkMatrix3f: GUESS(low)
// hkMatrix3f::add: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <intrin.h>

class hkMatrix3f
{
public:
    void add(const hkMatrix3f& rhs);

private:
    __m128 m_col0;
    __m128 m_col1;
    __m128 m_col2;
};
