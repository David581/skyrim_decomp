// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x35fa90 SendTrespassAlarm
// Adapted bodies: none
#include "FreeFunction_35fa90.h"

// Sends a trespass alarm caused by the subject actor.
bool SendTrespassAlarm(void* arg1, void* arg2, TESObjectREFR* arg3, void* arg4, void* arg5, void* arg6, void*, void* arg8)
{
    AlarmTarget* target = nullptr;
    if (!Helper344ca0(arg1, arg2, arg8, arg3, arg4, arg5, arg6, &target)) {
        return false;
    }
    Actor* actor = dynamic_cast<Actor*>(arg3);
    if (target && actor) {
        target->Function683c70(actor, actor->fldobjectReference, -1);
    }
    return true;
}
