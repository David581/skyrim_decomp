// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Callable5ade40, Allocator5ade40, CallablePair5ade40, FuncImpl5ade40: STANDIN GUESS(low)
// unk00, callable, pair, Slot00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Callable5ade40 {
    // Copy-constructs the callable state from other.
    Callable5ade40(const Callable5ade40& other);
    // Releases the callable state.
    ~Callable5ade40();

    std::uint8_t unk00[0x10];
};

// Stateless allocator kept as the empty base of the callable pair.
struct Allocator5ade40 {
};

// The allocator and the callable stored together, the allocator taking no space.
struct CallablePair5ade40 : Allocator5ade40 {
    CallablePair5ade40(const Allocator5ade40& alloc, const Callable5ade40& source)
        : Allocator5ade40(alloc), callable(source)
    {
    }

    Callable5ade40 callable;  // 0x00
};

class FuncImpl5ade40 {
public:
    FuncImpl5ade40(const Callable5ade40& source, const Allocator5ade40& alloc)
        : pair(alloc, source)
    {
    }

    // Placement-copies this callable wrapper into storage.
    virtual FuncImpl5ade40* Slot00(void* storage) const;  // compared: 0x5ade40

    CallablePair5ade40 pair;  // 0x08
};
static_assert(offsetof(FuncImpl5ade40, pair) == 0x08, "pair sits at 0x08");
