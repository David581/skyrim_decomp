// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (pinned image listing, CommonLibSSE-NG declarations through the list shape unit and the sources of the shared mesh and transform headers).
// Code origin: declarations from the pinned image listing and the shared headers named below.
// hkpExtendedMeshShape, ShapesSubpart, hkTransform, hkVector4, hkAabb, hkpShape: declared and labelled through the included headers
// MeshChildShape: GUESS(low) STANDIN; child shapes provide the bounds query used by this subpart
// Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, GetAabb: GUESS(low); query position as in Shape_b401e0.h
// SetRotation, ShapeBounds, a_transform, a_rotation, a_tolerance, a_out, a_part: GUESS(low); the rotation helper as in FreeFunction_c02200.h
// g_signBits1864da0, transform, children, i, child, box: GUESS(low); initial corners as in TriangleBounds
#pragma once

#include "hkpExtendedMeshShape_c56dc0.h"
#include "hkTransform_aa42b0.h"

extern const hkVector4 g_signBits1864da0;

class MeshChildShape : public hkpShape
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_out) const;  // 07
};

void SetRotation(hkTransform& a_transform, const hkVector4& a_rotation);
void ShapeBounds(const hkpExtendedMeshShape::ShapesSubpart& a_part, hkAabb& a_out);
