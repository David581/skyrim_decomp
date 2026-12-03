// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x5d9790 NonActorMagicCaster::FinishCastImpl
// CI hash: 0x5d9790 ?FinishCastImpl@NonActorMagicCaster@@UEAAPEAXXZ
// Adapted bodies: none
#include "NonActorMagicCaster_5d9790.h"

// Passes the shared owner pointer and this caster's stats object to ProcessCastStats and returns its result.
// The CrashLogger prototype is void with another class as the first parameter; this returns the routine's
// result as void*, so the return type differs from that prototype.
void* NonActorMagicCaster::FinishCastImpl()
{
    void* owner = g_castStatsOwner;
    return ProcessCastStats(owner, GetCasterStatsObject());
}
