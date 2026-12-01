// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Actor: GUESS(low); provisional class name
// Function6b5bf0, Unlock722110, Function722110, Target6b5bf0, SubObject6b5bf0, HelperB97880: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SubObject6b5bf0 {
    std::uint32_t HelperB97880();
};

struct Target6b5bf0 {
    std::uint64_t unk00[60];
    SubObject6b5bf0 subObject1E0;
};
static_assert(offsetof(Target6b5bf0, subObject1E0) == 0x1E0, "Target6b5bf0::subObject1E0 offset");

class Unlock722110 {
public:
    Target6b5bf0* Function722110();
};

class Actor {
public:
    std::uint64_t unk00[7];
    Unlock722110* process38;

    std::uint32_t Function6b5bf0();
};
static_assert(offsetof(Actor, process38) == 0x38, "Actor::process38 offset");
