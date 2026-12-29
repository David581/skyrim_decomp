// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11e5e30 BSNavmesh_11e5e30::Function11e5e30
// CI hash: 0x11e5e30 ?Function11e5e30@BSNavmesh_11e5e30@@QEBA_NGHPEBUPoint11e5e30@@0@Z
// Adapted bodies: none
#include "BSNavmesh_11e5e30.h"

// guess: tells whether the line between the two points crosses the triangle's edge, seen from above.
bool BSNavmesh_11e5e30::Function11e5e30(std::uint16_t a_triIndex, std::int32_t a_edgeIndex, const Point11e5e30* a_from, const Point11e5e30* a_to) const
{
    const NiPoint3& v0 = vertices[triangles[a_triIndex].vertices[static_cast<std::uint32_t>(a_edgeIndex)]];
    const NiPoint3& v1 = vertices[triangles[a_triIndex].vertices[static_cast<std::uint32_t>((a_edgeIndex + 1) % 3)]];
    const Point11e5e30 start(v0.x, v0.y);
    const Point11e5e30 end(v1.x, v1.y);
    return Function11facd0(&start, &end, a_from, a_to);
}
