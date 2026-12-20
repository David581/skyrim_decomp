// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x3642e0 GetIsAlignment
// Adapted bodies: none
#include "FreeFunction_3642e0.h"

// Fills the numeric output and forwards it when the callback accepts.
bool GetIsAlignment(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8)
{
    std::int32_t value = 1;
    if (!Function344ca0(a1, a2, a8, a3, a4, a5, a6, &value)) {
        return false;
    }
    return Function32ff30(a3, value, 0, a7);
}
