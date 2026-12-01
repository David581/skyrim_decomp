// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// PackageLocation, Function4a3610: GUESS(low)
// unk00, kind08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PackageLocation
{
public:
    std::uint64_t Function4a3610();  // 0x4a3610

    std::uint64_t unk00;   // 00
    std::uint8_t  kind08;  // 08
    std::uint64_t unk10;   // 10
};
static_assert(offsetof(PackageLocation, kind08) == 0x08, "PackageLocation::kind08 offset");
static_assert(offsetof(PackageLocation, unk10) == 0x10, "PackageLocation::unk10 offset");
