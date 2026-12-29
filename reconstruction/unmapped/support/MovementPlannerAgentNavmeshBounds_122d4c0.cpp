// Source exposure: mixed (pinned image and CrashLogger names through the merged header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: non-deleting destructor using the definition in MovementPlannerAgentNavmeshBounds_122eca0.
// 0x122d4c0 MovementPlannerAgentNavmeshBounds::dtor
// CI hash: 0x122d4c0 ??1MovementPlannerAgentNavmeshBounds@@UEAA@XZ
// Adapted bodies: MovementPlannerAgentNavmeshBounds destructor from the merged deleting destructor at 0x122eca0.
#include "MovementPlannerAgentNavmeshBounds_122d4c0.h"

// Clear the active pointer before the bounds and grid members release their resources.
MovementPlannerAgentNavmeshBounds::~MovementPlannerAgentNavmeshBounds()
{
    if (ptr30)
        ptr30 = nullptr;
}
