// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x11fff80 (skyrim_shared/pathfinding/BSNavmeshSearch_11fff80): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// 0x8e85b0 Owner8e85b0::Function8e85b0
#include "Owner8e85b0.h"

// guess: same compiled code as matched 0x11fff80 apart from relocated fields; its role here is not established.
bool Owner8e85b0::Function8e85b0(const NavmeshLocation* a_location) const
{
    return a_location->navmesh == goalNavmesh && a_location->triangle == goalTriangle;
}
