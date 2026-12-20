// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x35ace0 SetPCFactionMurder
// Adapted bodies: none
#include "FreeFunction_35ace0.h"

// Applies the parsed value to flag 0x20 of the player faction.
bool SetPCFactionMurder(void* arg1, void* arg2, void* arg3, void* arg4, void* arg5, void* arg6, void*, void* arg8)
{
    TESFaction*  faction = nullptr;
    std::int32_t value = 0;
    if (!Helper344ca0(arg1, arg2, arg8, arg3, arg4, arg5, arg6, &faction, &value)) {
        return false;
    }
    if (value != 0) {
        faction->Function3b5710(0x20, true);
    } else {
        faction->Function3b5710(0x20, false);
    }
    return true;
}
