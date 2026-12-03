// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hints).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// 0x121b010 MovementMessageSetStaticPath::ctor
// CI hash: 0x121b010 ??0MovementMessageSetStaticPath@@QEAA@_N@Z
// Adapted bodies: none
#include "MovementMessageSetStaticPath_121b010.h"

// Constructor of MovementMessageSetStaticPath, the name the CrashLogger PDB gives it.
// Clears the 32-bit field at offset 08 and stores the flag argument at offset 10.
// The owner is the file's class, as the CrashLogger name gives it.
MovementMessageSetStaticPath::MovementMessageSetStaticPath(bool a_staticPath)
{
    unk08 = 0;
    bStaticPath = a_staticPath;
}
