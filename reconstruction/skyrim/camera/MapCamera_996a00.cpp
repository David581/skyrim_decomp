// Source exposure: mixed (pinned image listing; CrashLogger PDB layout).
// Code origin: original, from the pinned image listing; class and field names from the CrashLogger PDB layout.
// 0x996a00 MapCamera::Function996a00
// Adapted bodies: none
#include "MapCamera_996a00.h"

// Reports whether the value at 0x28 equals the table entry that the 32-bit index at 0x60 selects.
bool MapCamera::Function996a00() const
{
    return unk28 == unk68[unk60];
}
