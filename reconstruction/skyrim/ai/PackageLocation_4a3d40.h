// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// PackageLocation: GUESS(low)
// PackageLocation::Function4a3d40: GUESS(low)
// unk00, locationType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PackageLocation
{
public:
    std::uint8_t Function4a3d40() const;

    std::uint64_t unk00;         // 00
    std::uint8_t  locationType;  // 08
};
static_assert(offsetof(PackageLocation, locationType) == 0x08, "PackageLocation::locationType offset");
