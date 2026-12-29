// Source exposure: mixed (the pinned image listing; sibling declarations through the included headers; executable RTTI).
// Code origin: original reconstruction from the pinned image listing; the names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf49ec0 NiSphereTriIntersector::Pseudodistance
// Adapted bodies: none
#include "NiSphereTriIntersector_f49ec0.h"

// Moves the sphere's centre and the triangle to a_time and measures their squared distance in squared radii;
// the result is negative when they overlap and zero when they touch.
float NiSphereTriIntersector::Pseudodistance(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1, float a_time) const
{
    NiPoint3 center = a_velocity0 * a_time + sphere.GetCenter();
    NiTrigon movedTriangle = triangle;
    movedTriangle.m_kOrigin += a_velocity1 * a_time;
    return NiSqrDistance::Compute(center, movedTriangle, parameter0, parameter1) * invRadiusSqr - 1.0f;
}
