// Source exposure: mixed (Fallout 4 and New Vegas sibling sources; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; MakeRotation follows a merged unit
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf03cf0 NiBillboardNode::RotateToCenter
// Adapted bodies: MakeRotation follows gamebryo/niparticle/NiPSysMeshUpdateModifier_fa1be0.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nibillboardnode_o2_variant.cpp:160 has a body of the same shape (read after the match; nothing was adapted from it; CC0-1.0)
#include "NiBillboardNode_f03cf0.h"

#include <cmath>

// The angle of a cosine, safe for values just outside the range.
inline float NiACos(float a_value)
{
    if (-1.0f < a_value) {
        if (a_value < 1.0f) {
            return acosf(a_value);
        }
        return 0.0f;
    }
    return 3.1415927f;
}

// The rotation by an angle about an axis of unit length.
inline void MakeRotation(NiMatrix3& a_matrix, float a_angle, float a_x, float a_y, float a_z)
{
    const float sine = sinf(a_angle);
    const float cosine = cosf(a_angle);
    const float rest = 1.0f - cosine;
    const float xy = a_x * a_y * rest;
    const float xz = a_x * a_z * rest;
    const float yz = a_y * a_z * rest;
    const float xs = a_x * sine;
    const float ys = a_y * sine;
    const float zs = a_z * sine;

    a_matrix.m_pEntry[0][0] = a_x * a_x * rest + cosine;
    a_matrix.m_pEntry[0][1] = xy + zs;
    a_matrix.m_pEntry[0][2] = xz - ys;
    a_matrix.m_pEntry[1][0] = xy - zs;
    a_matrix.m_pEntry[1][1] = a_y * a_y * rest + cosine;
    a_matrix.m_pEntry[1][2] = yz + xs;
    a_matrix.m_pEntry[2][0] = xz + ys;
    a_matrix.m_pEntry[2][1] = yz - xs;
    a_matrix.m_pEntry[2][2] = a_z * a_z * rest + cosine;
}

// The vector a matrix turns another one into.
inline NiPoint3 Transform(const NiMatrix3& a_matrix, const NiPoint3& a_vector)
{
    return NiPoint3(a_matrix.m_pEntry[0][0] * a_vector.x + a_matrix.m_pEntry[0][1] * a_vector.y + a_matrix.m_pEntry[0][2] * a_vector.z,
                    a_matrix.m_pEntry[1][0] * a_vector.x + a_matrix.m_pEntry[1][1] * a_vector.y + a_matrix.m_pEntry[1][2] * a_vector.z,
                    a_matrix.m_pEntry[2][0] * a_vector.x + a_matrix.m_pEntry[2][1] * a_vector.y + a_matrix.m_pEntry[2][2] * a_vector.z);
}

// Turns the camera's axes toward a point; false when the camera is too close to it.
bool NiBillboardNode::RotateToCenter(const NiCamera* a_camera, const NiPoint3& a_center, NiPoint3& a_camD, NiPoint3& a_camU,
                                     NiPoint3& a_camR)
{
    NiPoint3 direction = a_camera->m_kWorld.m_Translate - a_center;
    if (direction.SqrLength() < 0.001f) {
        return false;
    }
    direction.Unitize();

    const NiMatrix3& rotate = a_camera->m_kWorld.m_Rotate;
    a_camD = NiPoint3(rotate.m_pEntry[0][0], rotate.m_pEntry[1][0], rotate.m_pEntry[2][0]);
    a_camD *= -1.0f;
    a_camU = NiPoint3(rotate.m_pEntry[0][1], rotate.m_pEntry[1][1], rotate.m_pEntry[2][1]);
    a_camR = NiPoint3(rotate.m_pEntry[0][2], rotate.m_pEntry[1][2], rotate.m_pEntry[2][2]);

    const float cosine = a_camD.Dot(direction);
    if (cosine < 0.999999f) {
        const float angle = NiACos(cosine);
        NiPoint3    axis = direction.Cross(a_camD);
        axis.Unitize();

        NiMatrix3 turn;
        MakeRotation(turn, angle, axis.x, axis.y, axis.z);
        a_camD = direction;
        a_camU = Transform(turn, a_camU);
        a_camR = Transform(turn, a_camR);
    }
    return true;
}
