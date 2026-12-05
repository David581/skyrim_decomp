// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x158df90 BSSubIndexLandTriShape::ctor
// CI hash: 0x158df90 ??0BSSubIndexLandTriShape@@QEAA@XZ
// Adapted bodies: none
#include "BSSubIndexLandTriShape_158df90.h"

// Constructor: runs the base constructor, clears the pointer member at offset 0x178,
// and sets the byte member at offset 0x150 to 9.
BSSubIndexLandTriShape::BSSubIndexLandTriShape()
{
    unk178 = nullptr;
    unk150 = 9;
}
