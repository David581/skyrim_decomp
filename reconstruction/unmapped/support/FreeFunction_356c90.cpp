// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x356c90 ModPCMiscStat
// Adapted bodies: none
#include "FreeFunction_356c90.h"

// Parses a statistic name and amount, then applies them to the player's statistics.
bool ModPCMiscStat(void* arg1, void* arg2, void* arg3, void* arg4, void* arg5, void* arg6, void*, void* arg8)
{
    char         buffer[512];
    std::int32_t amount = 0;
    if (!Helper344ca0(arg1, arg2, arg8, arg3, arg4, arg5, arg6, buffer, &amount)) {
        return false;
    }
    StatName(buffer).Function24a230(amount);
    return true;
}
