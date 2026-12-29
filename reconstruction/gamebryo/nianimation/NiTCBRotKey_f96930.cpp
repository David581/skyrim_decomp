// Source exposure: mixed (the public Fallout 4 decompilation; Fallout 4 symbol-file names, as in the merged NiAnimationKey.h; community headers; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, see the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf96930 NiTCBRotKey::CalculateDVals
// CI hash: 0xf96930 ?CalculateDVals@NiTCBRotKey@@QEAAXPEBV1@0@Z
// Adapted bodies: NiTCBRotKey::CalculateDVals, from momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiTCBRotKey_f96930.h"

// Works out the two control rotations of this key. Each tangent is a weighted sum of the logarithms of the turns from
// the previous key and to the next one; the weights come from tension, continuity, bias and the spacing in time.
void NiTCBRotKey::CalculateDVals(const NiTCBRotKey* a_prev, const NiTCBRotKey* a_next)
{
    const NiQuaternion logPrev = NiQuaternion::Log(NiQuaternion::UnitInverse(a_prev->m_quat) * m_quat);
    const NiQuaternion logNext = NiQuaternion::Log(NiQuaternion::UnitInverse(m_quat) * a_next->m_quat);

    const float inverseSpan = 1.0f / (a_next->m_fTime - a_prev->m_fTime);
    const float tension = 1.0f - m_fTension;
    const float continuityLess = 1.0f - m_fContinuity;
    const float continuityMore = 1.0f + m_fContinuity;
    const float biasLess = 1.0f - m_fBias;
    const float biasMore = 1.0f + m_fBias;

    // The tangent that leaves this key.
    const float shareBefore = (m_fTime - a_prev->m_fTime) * inverseSpan;
    const float outPrevWeight = shareBefore * tension * continuityMore * biasMore;
    const float outNextWeight = shareBefore * tension * continuityLess * biasLess;
    const NiQuaternion tangentOut = outNextWeight * logNext + outPrevWeight * logPrev;
    m_A = m_quat * NiQuaternion::Exp(0.5f * (tangentOut - logNext));

    // The tangent that arrives at this key.
    const float shareAfter = (a_next->m_fTime - m_fTime) * inverseSpan;
    const float inPrevWeight = shareAfter * tension * continuityLess * biasMore;
    const float inNextWeight = shareAfter * tension * continuityMore * biasLess;
    const NiQuaternion tangentIn = inNextWeight * logNext + inPrevWeight * logPrev;
    m_B = m_quat * NiQuaternion::Exp(0.5f * (logPrev - tangentIn));
}
