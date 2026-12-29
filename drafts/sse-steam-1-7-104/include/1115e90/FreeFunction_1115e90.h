// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h and PackedVector_b4fba0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetTetrahedronSphere1115e90, GetFourthLane, a_sphere, a_p0, a_p1, a_p2, a_p3, a_radius, a_vector: GUESS(low)
// hkVector4: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include "../../../../reconstruction/bshavok/PackedVector_b4fba0.h"
#include "../../../../reconstruction/bshavok/hkVector4_b06940.h"

// The fourth lane of a vector, to be written alone.
inline float& GetFourthLane(hkVector4& a_vector) { return reinterpret_cast<float*>(&a_vector.quad)[3]; }

// Compute the circumscribing sphere of four equal-radius spheres.
hkVector4& GetTetrahedronSphere1115e90(
    hkVector4& a_sphere,
    const hkVector4& a_p0,
    const hkVector4& a_p1,
    const hkVector4& a_p2,
    const hkVector4& a_p3,
    float a_radius);
