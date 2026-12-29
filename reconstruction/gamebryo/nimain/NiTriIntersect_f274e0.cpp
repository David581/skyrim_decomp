// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Source exposure: mixed (code and names from the public Fallout 4 decompilation momusdigital/f4_decomp; community declarations through the included header; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets, constants and callees from the pinned image listing.
// Adapted bodies: NiTriIntersect::Find, adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_4_f2_mnipoint3ops-nipoint3.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_4_f2_mnipoint3ops-nipoint3.cpp:199
// SPDX-License-Identifier: CC0-1.0
// 0xf274e0 NiTriIntersect::Find
// CI hash: 0xf274e0 ?Find@NiTriIntersect@@QEAA_NMAEAMAEAVNiPoint3@@_NPEAV2@3@Z
#include "NiTriIntersect_f274e0.h"

#include <cmath>

// Finds when and where the triangles first touch within the given time, and on request the unit normals of both.
bool NiTriIntersect::Find(float a_time, float& a_contactTime, NiPoint3& a_contactPoint, bool a_computeNormals,
    NiPoint3* a_firstNormal, NiPoint3* a_secondNormal)
{
    time = a_time;
    contactTime = 0.0f;
    if (!FindN() || !FindM()) {
        return false;
    }

    cross = firstNormal.Cross(secondNormal);
    crossLengthSquared = cross.Dot(cross);
    if (crossLengthSquared > g_epsilon20cf200) {
        if (!FindE0xF0() || !FindE0xF1() || !FindE0xF2() ||
            !FindE1xF0() || !FindE1xF1() || !FindE1xF2() ||
            !FindE2xF0() || !FindE2xF1() || !FindE2xF2()) {
            return false;
        }
    } else {
        // Parallel planes: go on from the moment they meet, if they approach each other at all.
        if (std::fabs(planeSpeed) > g_epsilon20cf200) {
            const float meetingTime = -(planeDistance / planeSpeed);
            position += velocity * meetingTime;
            velocity = g_pointOrigin331c458;
        }
        if (!FindMxF0() || !FindMxF1() || !FindMxF2() ||
            !FindNxE0() || !FindNxE1() || !FindNxE2()) {
            return false;
        }
    }

    LocateIntersection();
    a_contactTime = contactTime;
    a_contactPoint = contactPoint;
    if (a_computeNormals) {
        *a_firstNormal = firstNormal;
        a_firstNormal->Unitize();
        *a_secondNormal = secondNormal;
        a_secondNormal->Unitize();
    }
    return true;
}
