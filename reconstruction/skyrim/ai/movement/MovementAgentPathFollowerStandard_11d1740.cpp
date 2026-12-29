// Source exposure: mixed (Fallout 4 sibling decompilation names; community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d1740 MovementAgentPathFollowerStandard::Function11d1740
// CI hash: 0x11d1740 ?Function11d1740@MovementAgentPathFollowerStandard@@QEBA_NAEBVBSPathingLocation@@@Z
#include "MovementAgentPathFollowerStandard_11d1740.h"

// Tells whether the actor can move towards a goal from where it stands; true when its speeds are not known.
bool MovementAgentPathFollowerStandard::Function11d1740(const BSPathingLocation& a_goal) const
{
    bool canMove = true;
    Movement::MaxSpeeds speeds;
    if (movementState->DoGetMovementSpeeds(speeds)) {
        BSPathingLocation start;
        movementState->DoGetPathingLocation(start);
        if (start.GetSpace().ptr) {
            if ((a_goal.flags & BSPathingLocation::kFlag02) > 0 || !a_goal.GetSpace().ptr || start.GetSpace().ptr->IsSameSpace(a_goal.GetSpace())) {
                const float speed = movementState->DoGetMovementSpeed();
                NiPoint3 angles;
                movementState->DoGetEulerAngles(angles);
                canMove = CanMoveTowards120eb90(start, a_goal, angles.z, speed, speeds);
            }
        }
    }
    return canMove;
}
