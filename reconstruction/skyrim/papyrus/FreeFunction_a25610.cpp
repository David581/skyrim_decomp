// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa25610 SetBeastForm
// Adapted bodies: none
#include "FreeFunction_a25610.h"

// Sets the beast form state and refreshes the target when it is turned off.
void SetBeastForm(VMState*, std::uint32_t, StaticFunctionTag*, bool enable)
{
    ApplyBeastForm(g_beastFormOwner, enable);
    if (!enable) {
        RefreshBeastForm(g_beastFormTarget, 0);
    }
}
