// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd7f170 Execute
// Adapted bodies: none
#include "FreeFunction_d7f170.h"

// Runs the bind step repeatedly for as long as it reports continuation.
void Execute(MovieBindProcessStandIn* self)
{
    while (self->Step() == 1) {
    }
}
