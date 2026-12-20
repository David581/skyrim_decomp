// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x34f670 KillActor
// Adapted bodies: none
#include "FreeFunction_34f670.h"

// Kills the actor.
bool KillActor(void* arg1, void* arg2, TESObjectREFR* ref, void* arg4, void* arg5, void* arg6, void*, void* arg8)
{
    TESObjectREFR* killer = nullptr;
    std::int32_t   valueA = -1;
    std::int32_t   valueB = -1;
    Helper344ca0(arg1, arg2, arg8, ref, arg4, arg5, arg6, &killer, &valueA, &valueB);
    Actor* actor = dynamic_cast<Actor*>(ref);
    if (actor != nullptr && !static_cast<MagicTarget*>(actor)->Slot04()) {
        if (actor == g_player3230778 && actor->Slot5E()) {
            valueA = -1;
        }
        if ((actor->flagsC8 & 0x1E00000) == 0xE00000) {
            Function693200(actor, false);
        }
        Function6779c0(actor, killer, 0.0f, true, false);
    }
    return true;
}
