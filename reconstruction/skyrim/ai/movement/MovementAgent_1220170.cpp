// Source exposure: mixed (the pinned image listing; CrashLogger PDB sizes).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1220170 MovementAgent::Function1220170
// Adapted bodies: none
#include "MovementAgent_1220170.h"

// The registry fills the extra output, which is not used here.
void MovementAgent::Function1220170(bool a_flag, void* a_target)
{
    void* extra;
    MovementAgentRegistry::GetInstance()->part.Function1220250(&a_flag, a_target, &extra);
}
