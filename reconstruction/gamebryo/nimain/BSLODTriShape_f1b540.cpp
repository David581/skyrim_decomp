// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xf1b540 BSLODTriShape::BSLODTriShape
// CI hash: 0xf1b540 ??0BSLODTriShape@@QEAA@XZ
// Adapted bodies: none
#include "BSLODTriShape_f1b540.h"

// Constructs the LOD tri-shape: runs the base constructor, sets the flag byte at 0x108
// to 3, then installs this class's vtable and returns this.
BSLODTriShape::BSLODTriShape() : CtorLeaff183f0()
{
    flag108 = 3;
}
