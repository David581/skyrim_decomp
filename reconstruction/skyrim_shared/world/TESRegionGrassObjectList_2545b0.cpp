// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hints).
// Code origin: original, from the pinned image listing.
// 0x2545b0 TESRegionGrassObjectList::ctor
// CI hash: 0x2545b0 ??0TESRegionGrassObjectList@@QEAA@_N@Z
// Adapted bodies: none
#include "TESRegionGrassObjectList_2545b0.h"

// Constructor: the list head clears its two words, then the ownership argument is stored and the count starts at zero.
// The CrashLogger prototype names a different first-parameter type; the listing takes the object and one byte argument.
TESRegionGrassObjectList::TESRegionGrassObjectList(bool a_ownsMemory) :
    GrassObjectNode()
{
    bOwnsTESRegionGrassObjectMemory = a_ownsMemory;
    iCount = 0;
}
