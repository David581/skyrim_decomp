// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Callable5addd0, Allocator5addd0, CallablePair5addd0, FuncImpl5addd0: STANDIN GUESS(low)
// unk00, callable, pair, Slot00, Allocate: GUESS(low)
// g_allocState5addd0, g_alloc5addd0, InitAlloc5addd0, Alloc5addd0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern std::int32_t g_allocState5addd0;
extern std::uint8_t g_alloc5addd0[];

extern void InitAlloc5addd0(void* alloc, std::int32_t* state);
extern void* Alloc5addd0(void* alloc, std::uint32_t size, std::uint32_t align, std::uint32_t flag);

struct Callable5addd0 {
    // Copy-constructs the callable state from other.
    Callable5addd0(const Callable5addd0& other);
    // Releases the callable state.
    ~Callable5addd0();

    std::uint8_t unk00[0x28];
};

// Stateless allocator over the game heap, kept as the empty base of the callable pair.
struct Allocator5addd0 {
    // Allocates size bytes from the game heap, setting the heap up on first use.
    void* Allocate(std::uint32_t size) const
    {
        if (g_allocState5addd0 != 2) {
            InitAlloc5addd0(g_alloc5addd0, &g_allocState5addd0);
        }
        return Alloc5addd0(g_alloc5addd0, size, 0, 0);
    }
};

// The allocator and the callable stored together, the allocator taking no space.
struct CallablePair5addd0 : Allocator5addd0 {
    CallablePair5addd0(const Allocator5addd0& alloc, const Callable5addd0& source)
        : Allocator5addd0(alloc), callable(source)
    {
    }

    Callable5addd0 callable;  // 0x00
};

class FuncImpl5addd0 {
public:
    FuncImpl5addd0(const Callable5addd0& source, const Allocator5addd0& alloc)
        : pair(alloc, source)
    {
    }

    // Allocates storage and copy-constructs this callable wrapper.
    virtual FuncImpl5addd0* Slot00() const;  // compared: 0x5addd0

    CallablePair5addd0 pair;  // 0x08
};
static_assert(offsetof(FuncImpl5addd0, pair) == 0x08, "pair sits at 0x08");
static_assert(sizeof(FuncImpl5addd0) == 0x30, "FuncImpl5addd0 is 0x30 bytes");
