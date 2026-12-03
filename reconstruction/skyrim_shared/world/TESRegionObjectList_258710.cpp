// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hints).
// Code origin: original, from the pinned image listing.
// 0x258710 TESRegionObjectList::ctor
// CI hash: 0x258710 ??0TESRegionObjectList@@QEAA@_N@Z
// Adapted bodies: none
#include "TESRegionObjectList_258710.h"

// Constructor: the list node base clears its two words, then the ownership flag is stored and the count starts at zero.
// The CrashLogger prototype names a different class for the object and the return value; the listing takes the object and one byte argument and returns the object.
TESRegionObjectList::TESRegionObjectList(bool a_ownsMemory) :
    TESRegionObjectNode()
{
    bOwnsTESRegionObjectMemory = a_ownsMemory;
    iCount = 0;
}
