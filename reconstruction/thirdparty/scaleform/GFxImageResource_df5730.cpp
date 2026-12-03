// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xdf5730 GFxImageResource::GetKey
// CI hash: 0xdf5730 ?GetKey@GFxImageResource@@QEBAPEAUResourceKey_d068f0@@PEAU2@@Z
// Adapted bodies: none
#include "GFxImageResource_df5730.h"

#include <new>

// Copy-constructs the embedded resource key into a_out and returns a_out.
ResourceKey_d068f0* GFxImageResource::GetKey(ResourceKey_d068f0* a_out) const
{
    new (a_out) ResourceKey_d068f0(key);
    return a_out;
}
