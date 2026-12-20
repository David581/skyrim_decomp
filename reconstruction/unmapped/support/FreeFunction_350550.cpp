// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x350550 SetAngle
// Adapted bodies: none
#include "FreeFunction_350550.h"

// Rotates the reference.
bool SetAngle(void* arg1, void* arg2, Ref350550* ref, void* arg4, Arg350550* arg5, void* arg6, void*, void* arg8)
{
    signed char axis;
    float value = 0.0f;
    if (!Helper344ca0(arg1, arg2, arg8, ref, arg4, arg5, arg6, &axis, &value)) {
        return false;
    }
    if (ref == nullptr || Function2e73a0(ref)) {
        g_queue3242650->Function6675a0(0x1009, ref, axis, value);
        return true;
    }
    if (Function350550_tls_0x600) {
        Sink350550* sink = g_sink31dfb70;
        sink->Print(k_fmt183dfe0, ref->GetName());
    }
    g_counter219ded8->Function1c3680(arg5->unk14);
    return true;
}
