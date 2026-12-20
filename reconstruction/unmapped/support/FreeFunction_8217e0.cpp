// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x8217e0 Function8217e0
// Adapted bodies: none
#include "FreeFunction_8217e0.h"

// Checks whether the actor is valid, active, not flagged, and alive.
bool Function8217e0(void* self, Actor8217e0* actor)
{
    (void)self;
    if (actor == nullptr) {
        return false;
    }
    if ((actor->unkC8 & 0x1E00000u) == 0x600000u) {
        return false;
    }
    if ((actor->unk10 & 0x820u) != 0u) {
        return false;
    }
    if (actor->Slot99(false)) {
        return false;
    }
    return true;
}
