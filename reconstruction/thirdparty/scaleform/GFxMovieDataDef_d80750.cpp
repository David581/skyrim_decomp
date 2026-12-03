// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xd80750 GFxMovieDataDef::GetKey
// CI hash: 0xd80750 ?GetKey@GFxMovieDataDef@@QEBAPEAUResourceKey_d068f0@@PEAU2@@Z
// Adapted bodies: none
#include "GFxMovieDataDef_d80750.h"

#include <new>

// Copy-constructs the embedded resource key into a_out and returns a_out.
ResourceKey_d068f0* GFxMovieDataDef::GetKey(ResourceKey_d068f0* a_out) const
{
    new (a_out) ResourceKey_d068f0(key);
    return a_out;
}
