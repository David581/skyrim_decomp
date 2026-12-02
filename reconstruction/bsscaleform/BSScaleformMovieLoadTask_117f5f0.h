// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSScaleformMovieLoadTask, Function117f5f0: GUESS(low)
// BSScaleformMovieLoadTaskTarget, Method00, Method01, Method02, Method03: GUESS(low)
// unk00, unk08, unk10, target18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSScaleformMovieLoadTaskTarget
{
public:
    virtual std::uint64_t Method00() = 0;  // 00
    virtual std::uint64_t Method01() = 0;  // 01
    virtual std::uint64_t Method02() = 0;  // 02
    virtual std::uint64_t Method03() = 0;  // 03
};

class BSScaleformMovieLoadTask
{
public:
    std::uint64_t Function117f5f0();

    std::uint64_t unk00;                        // 00
    std::uint64_t unk08;                        // 08
    std::uint64_t unk10;                        // 10
    BSScaleformMovieLoadTaskTarget* target18;   // 18
};
static_assert(offsetof(BSScaleformMovieLoadTask, target18) == 0x18, "target18 offset");
