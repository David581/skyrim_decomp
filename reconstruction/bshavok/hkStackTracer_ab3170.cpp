// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab3170 hkStackTracer::ctor
// CI hash: 0xab3170 ??0hkStackTracer@@QEAA@XZ
// Adapted bodies: none
#include "hkStackTracer_ab3170.h"

// Constructor: sets the 0x1FFFF word at offset 08, stores the address of the global
// object at offset 10, passes that address to sub_140AB33C0, and returns this.
hkStackTracer::hkStackTracer() : unk08(0x1FFFF), unk10(&g_hkStackTracerInstance)
{
    sub_140AB33C0(&g_hkStackTracerInstance);
}
