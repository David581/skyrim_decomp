// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol-file names only
// NiUnionBV: EXE_RTTI
// NiUnionBV::WhichObjectIntersect, m_kBoundingVolume, m_uiWhichObjectIntersect: SYMBOLS(fo4-pdb)
// pad24: GUESS(low)
#pragma once

#include <cstdint>

class NiUnionBV
{
public:
    std::uint32_t WhichObjectIntersect() const;

    virtual ~NiUnionBV();

    std::uint8_t  m_kBoundingVolume[0x18];  // 08
    std::uint32_t m_uiWhichObjectIntersect;  // 20
    std::uint32_t pad24;                     // 24
};
static_assert(sizeof(NiUnionBV) == 0x28, "NiUnionBV size");
