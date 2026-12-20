// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x3636e0 SetNPCRadio
// Adapted bodies: none
#include "FreeFunction_3636e0.h"

// Accepts the call when the subject is an actor and the argument parse produced a target.
bool SetNPCRadio(void* arg1, void* arg2, TESObjectREFR* arg3, void* arg4, void* arg5, void* arg6, void*, void* arg8)
{
    Actor*        actor = nullptr;
    ParsedTarget* target = nullptr;
    std::int32_t  value = 0;
    if (Helper344ca0(arg1, arg2, arg8, arg3, arg4, arg5, arg6, &value, &target)) {
        if (arg3) {
            actor = (arg3->formType == 0x3E) ? static_cast<Actor*>(arg3) : actor;
        }
        if (actor && target) {
            return true;
        }
    }
    return false;
}
