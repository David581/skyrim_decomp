// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x35eef0 SetRigidBodyMass
// Adapted bodies: none
#include "FreeFunction_35eef0.h"

// Applies the float output to the request object when the callback accepts.
bool SetRigidBodyMass(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8)
{
    float value;
    if (!Function344ca0(a1, a2, a8, a3, a4, a5, a6, &value)) {
        return false;
    }
    if (a3 == nullptr) {
        return false;
    }
    Function6675a0(g_ptr3242650, 0x1156, a3, value);
    return true;
}
