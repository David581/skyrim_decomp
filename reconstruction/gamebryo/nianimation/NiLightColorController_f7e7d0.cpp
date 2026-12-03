// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xf7e7d0 NiLightColorController::ctor
// CI hash: 0xf7e7d0 ??0NiLightColorController@@QEAA@XZ
// Adapted bodies: none
#include "NiLightColorController_f7e7d0.h"

// Constructs the base subobject first, then clears the 16-bit field at offset 0x50.
NiLightColorController::NiLightColorController() : CtorLeaff97e10()
{
    m_uFlags = 0;
}
