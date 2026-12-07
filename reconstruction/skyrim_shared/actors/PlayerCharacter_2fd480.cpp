// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2fd480 PlayerCharacter::VisitBipedObjects2fd480
// Adapted bodies: none
#include "PlayerCharacter_2fd480.h"

bool PlayerCharacter::VisitBipedObjects2fd480(BipedAnim** record, void* visitorContext)
{
    if (*record) {
        UpdateAnimationBIPObjectVisitor visitor(visitorContext);
        BipedAnim* biped = *record;
        bool keepGoing = true;
        for (std::uint32_t i = 0; i < 0x2A; ++i) {
            if (!keepGoing) {
                break;
            }
            keepGoing = visitor(&biped->objects[i]);
        }
    }
    return true;
}
