// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x354dd0 GetInCellParam
// Adapted bodies: none
#include "FreeFunction_354dd0.h"

// Fills the output slots and forwards them when the callback accepts.
bool GetInCellParam(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8)
{
    void* out2 = nullptr;
    void* out1 = nullptr;
    if (!Function344ca0(a1, a2, a8, a3, a4, a5, a6, &out1, &out2)) {
        return false;
    }
    return Function3334e0(a3, out1, out2, a7);
}
