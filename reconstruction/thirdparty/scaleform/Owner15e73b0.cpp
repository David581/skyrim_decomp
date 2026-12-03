// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0xdf5730 (thirdparty/scaleform/GFxImageResource_df5730): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// 0x15e73b0 Owner15e73b0::Function15e73b0
// CI hash: 0x15e73b0 ?Function15e73b0@Owner15e73b0@@QEBAPEAUResourceKey_d068f0@@PEAU2@@Z
#include "Owner15e73b0.h"
#include <new>

// Copy-constructs the embedded resource key into a_out and returns a_out.
ResourceKey_d068f0* Owner15e73b0::Function15e73b0(ResourceKey_d068f0* a_out) const
{
    new (a_out) ResourceKey_d068f0(key);
    return a_out;
}
