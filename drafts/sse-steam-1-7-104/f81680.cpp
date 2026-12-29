// Near miss: 17.0% | control-flow
// Source exposure: mixed (community headers; symbol-file names through NiMorphData_f81210.h; accepted reconstructions 0xf81c20 and 0xf814b0; the pinned image listing; an authorized sibling structural lead).
// Code origin: original outer reconstruction from the pinned image listing; the inline helper is adapted from the accepted 0xf81c20 with the merged point and string types. No sibling body is adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xf81680 NiMorphData::IsEqual
// CI hash: 0xf81680 ?IsEqual@NiMorphData@@UEAA_NPEAVNiObject@@@Z
// NiMorphData::IsEqual, NiMorphData::MorphTarget::IsEqual, a_object, a_other, a_vertexCount: GUESS(low)
// NiObject::IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); base virtual signature for the derived override
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_f_o2.cpp (outer control-flow structural lead only; no code, declarations or comments adapted; CC0-1.0)
// Adapted bodies: NiMorphData::MorphTarget::IsEqual, from the accepted 0xf81c20 (reconstruction/gamebryo/nimain/NiMorphData_f81c20.cpp), using the merged types.
#include "include/f81680/NiMorphData_f81210.h"

// Names are shared strings, so equal names have equal pointers.
inline bool NiMorphData::MorphTarget::IsEqual(const MorphTarget& a_other, std::uint32_t a_vertexCount) const
{
    for (std::uint32_t i = 0; i < a_vertexCount; ++i) {
        if (m_aTargetVerts[i] != a_other.m_aTargetVerts[i]) {
            return false;
        }
    }
    if (m_kName != a_other.m_kName) {
        return false;
    }
    return true;
}

// Compares the base object, the morph layout and every target.
bool NiMorphData::IsEqual(NiObject* a_object)
{
    if (!NiObject::IsEqual(a_object)) {
        return false;
    }
    NiMorphData* const other = static_cast<NiMorphData*>(a_object);
    if (m_uiNumTargets != other->m_uiNumTargets ||
        m_uiNumVertsPerTarget != other->m_uiNumVertsPerTarget ||
        m_bRelativeTargets != other->m_bRelativeTargets) {
        return false;
    }
    for (std::uint32_t i = 0; i < m_uiNumTargets; ++i) {
        MorphTarget& that = other->m_aMorphTargets[i];
        MorphTarget& thiz = m_aMorphTargets[i];
        if (!thiz.IsEqual(that, m_uiNumVertsPerTarget)) {
            return false;
        }
    }
    return true;
}
