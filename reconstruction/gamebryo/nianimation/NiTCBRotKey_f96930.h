// Source exposure: mixed (Fallout 4 sibling source; Fallout 4 symbol-file names, as in the merged NiAnimationKey.h; community headers; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; layout, callees and constants from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiTCBRotKey::CalculateDVals, from momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_4_o2.cpp:432
// NiAnimationKey, NiRotKey, NiTCBRotKey: SYMBOLS(fo4-pdb); as in NiAnimationKey.h
// m_fTime, m_quat, m_fTension, m_fContinuity, m_fBias, m_A, m_B: SYMBOLS(fo4-pdb); as in NiAnimationKey.h
// NiTCBRotKey::CalculateDVals: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_prev, a_next: GUESS(low)
#pragma once

#include <cstddef>

#include "gamebryo/nimain/NiQuaternion_f96930.h"

// The merged NiAnimationKey.h declares these keys over a quaternion without operators and lacks CalculateDVals, so
// this unit has its own view of the three classes.
class NiAnimationKey
{
public:
    float m_fTime;  // 00
};

class NiRotKey : public NiAnimationKey
{
public:
    NiQuaternion m_quat;  // 04
};

// A rotation key with tension, continuity and bias. m_A and m_B are derived from the neighbouring keys.
class NiTCBRotKey : public NiRotKey
{
public:
    void CalculateDVals(const NiTCBRotKey* a_prev, const NiTCBRotKey* a_next);  // compared: 0xf96930

    float        m_fTension;     // 14
    float        m_fContinuity;  // 18
    float        m_fBias;        // 1C
    NiQuaternion m_A;            // 20
    NiQuaternion m_B;            // 30
};
static_assert(offsetof(NiTCBRotKey, m_quat) == 0x04, "m_quat offset");
static_assert(offsetof(NiTCBRotKey, m_fTension) == 0x14, "m_fTension offset");
static_assert(offsetof(NiTCBRotKey, m_A) == 0x20, "m_A offset");
static_assert(sizeof(NiTCBRotKey) == 0x40, "NiTCBRotKey size");
