// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; class and function name from the CrashLogger PDB.
// 0xfa8550 NiPSysBoundUpdateModifier::NiPSysBoundUpdateModifier
// CI hash: 0xfa8550 ??0NiPSysBoundUpdateModifier@@QEAA@XZ
// Adapted bodies: none
#include "NiPSysBoundUpdateModifier_fa8550.h"

// Constructs the modifier: the NiPSysModifier base is built first, then the fields
// at 0x30 (32-bit) and 0x38 (64-bit) are zeroed. The vtable is stored before the body.
NiPSysBoundUpdateModifier::NiPSysBoundUpdateModifier()
{
    unk30 = 0;
    unk38 = 0;
}
