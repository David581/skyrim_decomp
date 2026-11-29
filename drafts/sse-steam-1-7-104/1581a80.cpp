// Near miss: 62.05% | register-schedule
// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Code origin: original reconstruction from the pinned image listing
// 0x1581a80 BSShadowDirectionalLight::BuildCascadeCameraCullingPlanes
#include <math.h>
#include <string.h>

#include "include/1581a80/BSShadowDirectionalLight_R4.h"

static void StorePlane(NiPlane& a_dest, const PlaneValue* a_plane)
{
    a_dest.v[0] = a_plane->v[0];
    a_dest.v[1] = a_plane->v[1];
    a_dest.v[2] = a_plane->v[2];
    a_dest.v[3] = a_plane->v[3];
}

// BuildCascadeCameraCullingPlanes: CRASHLOGGER_PDB(59818@2026.10.24)
void BSShadowDirectionalLight::BuildCascadeCameraCullingPlanes(NiFrustumPlanes& a_planes, const NiPoint3* a_points, const std::uint32_t* a_indices, std::uint32_t a_count, const NiPoint3& a_extent, const NiPoint3& a_offset, std::uint32_t a_index)
{
    a_planes.activePlanes = 0;
    float lengths[5];
    PlaneValue plane;
    NiPoint3 third;
    NiPoint3 second;
    NiPoint3 first;
    std::uint32_t shortest = 0;
    std::uint32_t i = 0;
    for (; i < a_count; ++i) {
        const NiPoint3& to = a_points[a_indices[(i + 1) % a_count]];
        const NiPoint3& from = a_points[a_indices[i]];
        float dx = from.x - to.x;
        float dy = from.y - to.y;
        float dz = from.z - to.z;
        float length = sqrtf(dy * dy + dx * dx + dz * dz);
        std::uint32_t slot = i;
        if (i > 4 && length > lengths[shortest]) {
            slot = shortest;
            lengths[slot] = length;
            shortest = 0;
            for (std::uint32_t j = 1; j < i && j < 5; ++j) {
                if (lengths[j] < lengths[shortest]) {
                    shortest = j;
                }
            }
        }
        if (slot >= 5) {
            continue;
        }
        lengths[slot] = length;
        if (length < lengths[shortest]) {
            shortest = slot;
        }
        const NiPoint3& edgeStart = a_points[a_indices[i]];
        const NiPoint3& edgeEnd = a_points[a_indices[(i + 1) % a_count]];
        third = NiPoint3(a_offset.x + edgeStart.x - a_extent.x, a_offset.y + edgeStart.y - a_extent.y, a_offset.z + edgeStart.z - a_extent.z);
        second = NiPoint3(a_offset.x + edgeEnd.x, a_offset.y + edgeEnd.y, a_offset.z + edgeEnd.z);
        first = NiPoint3(a_offset.x + edgeStart.x, a_offset.y + edgeStart.y, a_offset.z + edgeStart.z);
        StorePlane(a_planes.cullingPlanes[slot], MakePlaneFromPoints(&plane, first, second, third));
        a_planes.activePlanes |= 1 << slot;
    }

    std::uint32_t last = a_count < 5 ? a_count : 5;
    const NiPoint3& anchor = a_points[a_index];
    second = NiPoint3(-a_extent.x, -a_extent.y, -a_extent.z);
    first = NiPoint3(anchor.x + a_offset.x, anchor.y + a_offset.y, anchor.z + a_offset.z);
    StorePlane(a_planes.cullingPlanes[last], MakePlaneFromNormalAndPoint(&plane, second, first));
    a_planes.activePlanes |= 1 << last;
}
