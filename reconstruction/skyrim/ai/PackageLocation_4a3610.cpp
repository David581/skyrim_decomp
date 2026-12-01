// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x4a3610 PackageLocation::Function4a3610
// Adapted bodies: none
#include "PackageLocation_4a3610.h"

// Returns the 64-bit field at offset 0x10 when the tag byte at offset 0x08 is 4,
// otherwise zero. The owner is kept as the file's class: the code shows no call
// or vtable evidence for another owner.
std::uint64_t PackageLocation::Function4a3610()
{
    if (kind08 == 4) {
        return unk10;
    }
    return 0;
}
