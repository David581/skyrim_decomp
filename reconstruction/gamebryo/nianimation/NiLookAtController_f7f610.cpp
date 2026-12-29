// Source exposure: mixed (the pinned image listing; community headers; Fallout: New Vegas sibling source).
// Code origin: adapted
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf7f610 NiLookAtController::Update
// Adapted bodies: NiLookAtController::Update, NiLookAtController::GetFlip, NiLookAtController::GetAxis, operator-, Identity, Column0, Column1, Column2.
// operator-: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the form with one operand, a member there
// Identity, Column0, Column1, Column2: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); free functions here, members there
// a_matrix, a_point: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nilookatcontroller.cpp:724
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nilookatcontroller.cpp:625
#include "NiLookAtController_f7f610.h"

// The opposite point.
inline NiPoint3 operator-(const NiPoint3& a_point) { return NiPoint3(-a_point.x, -a_point.y, -a_point.z); }

// The matrix times a point.
inline NiPoint3 operator*(const NiMatrix3& a_matrix, const NiPoint3& a_point)
{
    return NiPoint3(
        a_matrix.m_pEntry[0][0] * a_point.x + a_matrix.m_pEntry[0][1] * a_point.y + a_matrix.m_pEntry[0][2] * a_point.z,
        a_matrix.m_pEntry[1][0] * a_point.x + a_matrix.m_pEntry[1][1] * a_point.y + a_matrix.m_pEntry[1][2] * a_point.z,
        a_matrix.m_pEntry[2][0] * a_point.x + a_matrix.m_pEntry[2][1] * a_point.y + a_matrix.m_pEntry[2][2] * a_point.z);
}

// Makes the matrix the identity.
inline void Identity(NiMatrix3& a_matrix)
{
    a_matrix.m_pEntry[0][0] = 1.0f;
    a_matrix.m_pEntry[0][1] = 0.0f;
    a_matrix.m_pEntry[0][2] = 0.0f;
    a_matrix.m_pEntry[1][0] = 0.0f;
    a_matrix.m_pEntry[1][1] = 1.0f;
    a_matrix.m_pEntry[1][2] = 0.0f;
    a_matrix.m_pEntry[2][0] = 0.0f;
    a_matrix.m_pEntry[2][1] = 0.0f;
    a_matrix.m_pEntry[2][2] = 1.0f;
}

// Writes the first column of the matrix.
inline void Column0(NiMatrix3& a_matrix, const NiPoint3& a_point)
{
    a_matrix.m_pEntry[0][0] = a_point.x;
    a_matrix.m_pEntry[1][0] = a_point.y;
    a_matrix.m_pEntry[2][0] = a_point.z;
}

// Writes the second column of the matrix.
inline void Column1(NiMatrix3& a_matrix, const NiPoint3& a_point)
{
    a_matrix.m_pEntry[0][1] = a_point.x;
    a_matrix.m_pEntry[1][1] = a_point.y;
    a_matrix.m_pEntry[2][1] = a_point.z;
}

// Writes the third column of the matrix.
inline void Column2(NiMatrix3& a_matrix, const NiPoint3& a_point)
{
    a_matrix.m_pEntry[0][2] = a_point.x;
    a_matrix.m_pEntry[1][2] = a_point.y;
    a_matrix.m_pEntry[2][2] = a_point.z;
}

// Rotates the target so that it faces the other object, working from world positions and undoing the parent's rotation.
void NiLookAtController::Update(NiUpdateData&)
{
    if (!m_pkLookAt || !GetActive())
        return;
    NiPoint3 targetPos = m_pkLookAt->m_kWorld.m_Translate;
    NiAVObject* node = static_cast<NiAVObject*>(m_pkTarget);
    NiAVObject* parent = node->m_pkParent;
    NiMatrix3 parentRot;
    NiPoint3 worldPos;
    if (parent) {
        parentRot = parent->m_kWorld.m_Rotate;
        worldPos = parent->m_kWorld.m_Translate + parentRot * node->m_kLocal.m_Translate * parent->m_kWorld.m_fScale;
    } else {
        parentRot = g_identity20ced98;
        worldPos = node->m_kLocal.m_Translate;
    }
    NiPoint3 at = targetPos - worldPos;
    NiMatrix3 rot;
    float distSq = at.Dot(at);
    if (distSq < 0.001f) {
        Identity(rot);
    } else {
        at.Unitize();
        NiPoint3 up;
        float d;
        if (at.z < 1.001f && at.z > 0.999f) {
            up = g_unitY20ced58;
            d = at.y;
        } else {
            up = g_unitZ20ced68;
            d = at.z;
        }
        up -= at * d;
        up.Unitize();
        if (!GetFlip())
            at = -at;
        NiPoint3 right = up.Cross(at);
        switch (GetAxis()) {
        case 0:
            Column0(rot, at);
            Column1(rot, up);
            Column2(rot, -right);
            break;
        case 1:
            Column0(rot, right);
            Column1(rot, at);
            Column2(rot, -up);
            break;
        case 2:
            Column0(rot, right);
            Column1(rot, up);
            Column2(rot, at);
            break;
        }
        rot = parentRot.TransposedProduct(rot);
    }
    node->m_kLocal.m_Rotate = rot;
}
