// Source exposure: mixed (the pinned image listing and its run-time type information; sibling sources; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the body is adapted as named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: OnVisible from the sibling function cited below (CC0-1.0); this version has no culled flag.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_4_f2.cpp:140
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfe3940 BSMultiStreamInstanceTriShape::OnVisible
// CI hash: 0xfe3940 ?OnVisible@BSMultiStreamInstanceTriShape@@QEAAXAEAVNiCullingProcess@@I@Z
#include "BSMultiStreamInstanceTriShape_fe3940.h"

// Tests every group of instances against what the camera sees, up to the view distance if there is one, and shows the
// shape when a group is seen.
void BSMultiStreamInstanceTriShape::OnVisible(NiCullingProcess& a_process, std::uint32_t a_unk)
{
    NiFrustumPlanes planes = a_process.planes;
    const float     distance = viewDistance;
    if (distance != 0.0f) {
        NiPoint3           point;
        const NiTransform& world = a_process.camera->world;
        const NiPoint3     direction(world.rotate.entry[0][0], world.rotate.entry[1][0], world.rotate.entry[2][0]);
        point = direction * distance;
        point += world.translate;
        planes.cullingPlanes[NiFrustumPlanes::kFar] = NiPlane(-direction, point);
    }

    std::uint32_t visibleCount = 0;
    for (std::uint32_t i = 0; i < instanceCount; ++i) {
        InstanceGroupfe3940* const group = instances[i];
        if (group) {
            const std::uint32_t activePlanes = planes.activePlanes;
            const bool          visible = group->IsVisible(planes);
            group->visible = visible;
            visibleCount += visible;
            planes.activePlanes = activePlanes;
        }
    }
    if (visibleCount != 0) {
        Functionefc980(a_process, a_unk);
    }
}
