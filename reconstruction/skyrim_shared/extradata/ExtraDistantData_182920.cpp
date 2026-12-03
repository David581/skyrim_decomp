// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x182920 ExtraDistantData::ctor
// CI hash: 0x182920 ??0ExtraDistantData@@QEAA@XZ
// Adapted bodies: none
#include "ExtraDistantData_182920.h"

// Constructor: clears the base link and sets the land normal to (0, 0, 0.97).
ExtraDistantData::ExtraDistantData() : landNormal(0.0f, 0.0f, 0.97f)
{
}
