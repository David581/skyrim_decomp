// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x5e83d0 Matches
// Adapted bodies: none
#include "FreeFunction_5e83d0.h"

// Returns true if self equals other or if the global manager's slot 1 returns true.
bool Matches(void* self, void* other)
{
    if (other == self) {
        return true;
    }
    if (g_unk1432119f0 != nullptr && g_unk1432119f0->Slot01()) {
        return true;
    }
    return false;
}
