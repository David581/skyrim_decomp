// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSPackageDataLocationWrapper, Function44e320, WrappedTarget, Forward447B30, unk00, target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct WrappedTarget
{
    void Forward447B30();
};

class BGSPackageDataLocationWrapper
{
public:
    std::uint64_t unk00;
    WrappedTarget* target;

    void Function44e320();
};

static_assert(offsetof(BGSPackageDataLocationWrapper, target) == 0x8, "target offset");
