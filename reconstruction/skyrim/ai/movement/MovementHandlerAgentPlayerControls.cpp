// Source exposure: mixed (authorized target analysis, sibling symbol names and anonymous permitted sibling source).
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Code origin: QClassAgentType adapted from the cited game-code body under anonymous author permission (fo4-private, conditional on anonymity); the rest original from the listing and sibling symbol names
// Adapted bodies: MovementHandlerAgentPlayerControls::QClassAgentType from fo4-private@1b765c70, author-permission
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Movement/MovementHandlerAgentPlayerControls.cpp:129
// MovementHandlerAgentPlayerControls, QClassAgentType: SIBLING(fo4-private@1b765c70, author-permission)
// 0x7a49a0 MovementHandlerAgentPlayerControls::SetDampenTime
// 0x7a3f10 MovementHandlerAgentPlayerControls::QClassAgentType
#include "MovementHandlerAgentPlayerControls.h"
const BSFixedString &MovementHandlerAgentPlayerControls::QClassAgentType()
{
    static BSFixedString typeString("Player Controls");
    return typeString;

}

void MovementHandlerAgentPlayerControls::SetDampenTime(float a_time)
{
    dampenTime = a_time;
}
