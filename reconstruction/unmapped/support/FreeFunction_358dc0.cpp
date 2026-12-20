// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x358dc0 UnLock
// Adapted bodies: none
#include "FreeFunction_358dc0.h"

// Unlocks the reference.
bool UnLock(void* arg1, void* arg2, Reference358dc0* ref, void* arg4, void* arg5, void* arg6, void*, void* arg8)
{
    if (ref == nullptr) {
        return false;
    }
    std::int32_t level = 0;
    if (!Helper344ca0(arg1, arg2, arg8, ref, arg4, arg5, arg6, &level)) {
        return false;
    }
    Lock358dc0* lock = Function301360(ref);
    if (lock != nullptr) {
        Function180d30(lock, false);
        Function2df840(ref);
        if (level > 0) {
            Extra358dc0* extra = Function301090(ref);
            if (extra != nullptr) {
                Function191c00(extra, ref, true);
            }
        }
        ref->Slot24(true);
    }
    if (Function358dc0_tls_0x600) {
        Sink358dc0* sink = g_sink31dfb70;
        sink->Print(k_fmt183e338, Function2f0b30(ref));
    }
    return true;
}
