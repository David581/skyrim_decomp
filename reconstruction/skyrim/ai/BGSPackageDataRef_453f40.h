// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSPackageDataRef, Function453f40, PackageDataRefTarget, Function4a64c0, unk00, unk08, target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PackageDataRefTarget {
    void Function4a64c0();
};

class BGSPackageDataRef {
public:
    void Function453f40();

    std::uint64_t unk00;
    std::uint64_t unk08;
    PackageDataRefTarget* target;
};

static_assert(offsetof(BGSPackageDataRef, target) == 0x10, "BGSPackageDataRef::target offset");
