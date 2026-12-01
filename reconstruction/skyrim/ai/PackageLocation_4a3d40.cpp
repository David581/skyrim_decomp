// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x4a3d40 PackageLocation::Function4a3d40
// Adapted bodies: none
#include "PackageLocation_4a3d40.h"

// Returns 1 when the location type byte is 4 or 5, otherwise 0. Owner is kept as PackageLocation:
// no vtable, destructor or factory call is visible in the listing to suggest another class.
std::uint8_t PackageLocation::Function4a3d40() const
{
    std::uint8_t result = 0;
    if (locationType == 4 || locationType == 5) {
        result = 1;
    }
    return result;
}
