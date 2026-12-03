// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x11fff80 (skyrim_shared/pathfinding/BSNavmeshSearch_11fff80): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// 0x88b750 Owner88b750::Function88b750
#include "Owner88b750.h"

// guess: same compiled code as matched 0x11fff80 apart from relocated fields; its role here is not established.
bool Owner88b750::Function88b750(const NavmeshLocation* a_location) const
{
    return a_location->navmesh == goalNavmesh && a_location->triangle == goalTriangle;
}
