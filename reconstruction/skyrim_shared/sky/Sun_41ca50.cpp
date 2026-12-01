// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x41ca50 Sun::Function41ca50
// Adapted bodies: none
#include "Sun_41ca50.h"

// Marks this object's flag byte at 0x4C as set, then forwards the pointer stored at
// 0x50 to SunDataUpdate when that pointer is non-null.
void Sun::Function41ca50()
{
    unk4C = 1;
    if (unk50) {
        return SunDataUpdate(unk50);
    }
}
