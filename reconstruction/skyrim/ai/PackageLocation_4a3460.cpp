// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x4a3460 PackageLocation::~PackageLocation
// Adapted bodies: none
#include "PackageLocation_4a3460.h"

// Clears the location on destruction: the flag byte at 08 becomes -1 and the counter at 0C
// and the pointer at 10 are cleared.
PackageLocation::~PackageLocation()
{
    unk08 = -1;
    unk0C = 0;
    unk10 = nullptr;
}
