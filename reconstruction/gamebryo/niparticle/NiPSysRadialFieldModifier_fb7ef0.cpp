// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xfb7ef0 NiPSysRadialFieldModifier::NiPSysRadialFieldModifier
// CI hash: 0xfb7ef0 ??0NiPSysRadialFieldModifier@@QEAA@XZ
// Adapted bodies: none
#include "NiPSysRadialFieldModifier_fb7ef0.h"

// Constructor: builds the base field modifier first, then clears the word at 0x50
// and leaves the object pointing at this class's vtable. Returns the new object.
NiPSysRadialFieldModifier::NiPSysRadialFieldModifier() : NiPSysFieldModifier()
{
    unk50 = 0;
}
