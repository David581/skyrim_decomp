// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4a3630 PackageLocation::Function4a3630
// CI hash: 0x4a3630 ?Function4a3630@PackageLocation@@QEBAHXZ
// Adapted bodies: none
#include "PackageLocation_4a3630.h"

// Returns value when locationType is 10, otherwise -1.
std::int32_t PackageLocation::Function4a3630() const {
    if (locationType == 10) {
        return value;
    }
    return -1;
}
