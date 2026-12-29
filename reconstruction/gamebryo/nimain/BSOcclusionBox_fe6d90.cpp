// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; FO4 symbol files; the FNV, Fallout 3 and Fallout 4 siblings).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xfe6d90 BSOcclusionBox::IsPotentiallyVisible
// CI hash: 0xfe6d90 ?IsPotentiallyVisible@BSOcclusionBox@@QEAA_NAEBVNiCamera@@AEBUNiFrustumPlanes@@@Z
// Adapted bodies: none; the Fallout 4 counterpart below was read while drafting for comparison, and this Skyrim implementation was reconstructed independently from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_8_f2_mnipoint3a-nipoint3copy-nipoint3.cpp:246 (BSOcclusionBox::WithinFrustum there; CC0-1.0)
#include "BSOcclusionBox_fe6d90.h"

#include <cfloat>

// ExpandBounds: GUESS(low); include a point in the axis-aligned bounds
inline void ExpandBounds(const NiPoint3& a_point, NiPoint3& a_minimum, NiPoint3& a_maximum)
{
    a_minimum.x = a_minimum.x < a_point.x ? a_minimum.x : a_point.x;
    a_minimum.y = a_minimum.y < a_point.y ? a_minimum.y : a_point.y;
    a_minimum.z = a_minimum.z < a_point.z ? a_minimum.z : a_point.z;
    a_maximum.x = a_maximum.x > a_point.x ? a_maximum.x : a_point.x;
    a_maximum.y = a_maximum.y > a_point.y ? a_maximum.y : a_point.y;
    a_maximum.z = a_maximum.z > a_point.z ? a_maximum.z : a_point.z;
}

// Whether the box can be seen by the camera, and so is worth using as an occluder. A box around the camera is not.
bool BSOcclusionBox::IsPotentiallyVisible(const NiCamera& a_camera, const NiFrustumPlanes& a_planes)
{
    bool visible = true;
    UpdateCorners();
    if (boundShape->GetWithinPoint(a_camera.world.translate)) {
        visible = false;
    } else {
        // An active plane rejects the box when all eight corners are behind it.
        std::uint32_t planeMask = 1;
        for (std::uint32_t plane = 0; plane < 6 && visible; ++plane, planeMask <<= 1) {
            if (a_planes.IsPlaneActivePreShifted(planeMask)) {
                bool outside = true;
                for (std::uint32_t corner = 0; corner < 8 && outside; ++corner) {
                    outside = a_planes.cullingPlanes[plane].WhichSide(corners[corner]) == NiPlane::kNegativeSide;
                }
                visible = !outside;
            }
        }

        if (visible) {
            // The corners of the symmetric perspective view volume (ignoring fLeft/fBottom/bOrtho), relative to the box: the far four, then the near four.
            NiPoint3           points[8];
            const NiFrustum    frustum = a_camera.viewFrustum;
            const NiTransform* world = &a_camera.world;
            const NiPoint3     forward = world->rotate.GetCol(0);
            const NiPoint3     upAxis = world->rotate.GetCol(1);
            const NiPoint3     rightAxis = world->rotate.GetCol(2);
            const NiPoint3     up = upAxis * a_camera.viewFrustum.fTop;
            const NiPoint3     right = rightAxis * a_camera.viewFrustum.fRight;
            NiPoint3           origin = world->translate;
            origin -= translation;
            const float farDepth = frustum.fFar;
            const float nearDepth = frustum.fNear;
            points[0] = origin + (right * farDepth + up * farDepth + forward * farDepth);
            points[1] = origin + (-right * farDepth + up * farDepth + forward * farDepth);
            points[2] = origin + (right * farDepth - up * farDepth + forward * farDepth);
            points[3] = origin + (-right * farDepth - up * farDepth + forward * farDepth);
            points[4] = origin + (right * nearDepth + up * nearDepth + forward * nearDepth);
            points[5] = origin + (-right * nearDepth + up * nearDepth + forward * nearDepth);
            points[6] = origin + (right * nearDepth - up * nearDepth + forward * nearDepth);
            points[7] = origin + (-right * nearDepth - up * nearDepth + forward * nearDepth);

            // The extent of the view volume along the axes of the box.
            NiPoint3 minimum;
            NiPoint3 maximum;
            minimum.x = minimum.y = minimum.z = FLT_MAX;
            maximum.x = maximum.y = maximum.z = -minimum.x;
            for (std::uint32_t i = 0; i < 8; ++i) {
                const NiPoint3 local = points[i] * rotation;
                ExpandBounds(local, minimum, maximum);
            }

            // NOTE: original repeats `maximum.x < -size.x` between the y and z checks
            // (a copy-paste slip in the original binary that the Fallout 4 counterpart later removed).
            if (minimum.x > size.x || maximum.x < -size.x ||
                minimum.y > size.y || maximum.y < -size.y ||
                maximum.x < -size.x ||
                minimum.z > size.z || maximum.z < -size.z) {
                visible = false;
            }
        }
    }
    return visible;
}
