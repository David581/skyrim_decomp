// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSPackageDataRef, TargetObject, unk00, unk08, target, Function453f30, ForwardTarget: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TargetObject;

void ForwardTarget(TargetObject* target);

class BGSPackageDataRef {
public:
    void Function453f30();

    std::uint64_t unk00;
    std::uint64_t unk08;
    TargetObject* target;
};

static_assert(offsetof(BGSPackageDataRef, target) == 0x10, "BGSPackageDataRef::target offset");
