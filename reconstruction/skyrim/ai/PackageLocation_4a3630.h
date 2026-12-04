// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PackageLocation, Function4a3630, locationType, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PackageLocation {
public:
    std::int32_t Function4a3630() const;

    std::uint64_t unk00;
    std::uint8_t locationType;
    std::uint8_t unk09;
    std::uint16_t unk0A;
    std::uint32_t unk0C;
    std::int32_t value;
};

static_assert(offsetof(PackageLocation, locationType) == 0x08, "PackageLocation::locationType offset");
static_assert(offsetof(PackageLocation, value) == 0x10, "PackageLocation::value offset");
