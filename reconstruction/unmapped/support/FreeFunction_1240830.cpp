// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1240830 Function1240830
// Adapted bodies: none
#include "FreeFunction_1240830.h"

// Walks towards the goal in steps and tells whether it is reached at about the right height.
bool Function1240830(Mover_1240830* a_mover, const Point3_1240830& a_from, const Point3_1240830& a_to)
{
    Point3_1240830 direction = a_to - a_from;
    const float distance = direction.Unitize();
    const std::int32_t steps = static_cast<std::int32_t>(distance / a_mover->stepLength);
    Point3_1240830 position = a_from;
    Point3_1240830 reached = g_zeroPoint_1240830;
    bool moved = true;
    for (std::int32_t i = 0; i < steps && moved; ++i) {
        Point3_1240830 next = position + direction * a_mover->stepLength;
        next.z = position.z;
        moved = a_mover->TryMove_1240a20(position, next, reached);
        position = reached;
    }
    {
        Point3_1240830 last = a_to;
        last.z = position.z;
        return moved && a_mover->TryMove_1240a20(position, last, reached) && std::abs(reached.z - a_to.z) < 64.0f;
    }
}
