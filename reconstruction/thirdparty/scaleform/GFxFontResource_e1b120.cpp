// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xe1b120 GFxFontResource::GetKey
// CI hash: 0xe1b120 ?GetKey@GFxFontResource@@QEBAPEAUResourceKey_d068f0@@PEAU2@@Z
// Adapted bodies: none
#include "GFxFontResource_e1b120.h"

#include <new>

// Copy-constructs the embedded resource key (at offset 0x30) into a_out and returns a_out.
ResourceKey_d068f0* GFxFontResource::GetKey(ResourceKey_d068f0* a_out) const
{
    new (a_out) ResourceKey_d068f0(key);
    return a_out;
}
