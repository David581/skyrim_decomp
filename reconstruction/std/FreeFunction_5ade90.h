// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Callable5ade90, Allocator5ade90, CallablePair5ade90, FuncImpl5ade90: STANDIN GUESS(low)
// unk00, callable, pair, Slot00, Allocate: GUESS(low)
// g_allocState5ade90, g_alloc5ade90, InitAlloc5ade90, Alloc5ade90: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern std::int32_t g_allocState5ade90;
extern std::uint8_t g_alloc5ade90[];

extern void InitAlloc5ade90(void* alloc, std::int32_t* state);
extern void* Alloc5ade90(void* alloc, std::uint32_t size, std::uint32_t align, std::uint32_t flag);

struct Callable5ade90 {
    // Copy-constructs the callable state from other.
    Callable5ade90(const Callable5ade90& other);
    // Releases the callable state.
    ~Callable5ade90();

    std::uint8_t unk00[0x28];
};

// Stateless allocator over the game heap, kept as the empty base of the callable pair.
struct Allocator5ade90 {
    // Allocates size bytes from the game heap, setting the heap up on first use.
    void* Allocate(std::uint32_t size) const
    {
        if (g_allocState5ade90 != 2) {
            InitAlloc5ade90(g_alloc5ade90, &g_allocState5ade90);
        }
        return Alloc5ade90(g_alloc5ade90, size, 0, 0);
    }
};

// The allocator and the callable stored together, the allocator taking no space.
struct CallablePair5ade90 : Allocator5ade90 {
    CallablePair5ade90(const Allocator5ade90& alloc, const Callable5ade90& source)
        : Allocator5ade90(alloc), callable(source)
    {
    }

    Callable5ade90 callable;  // 0x00
};

class FuncImpl5ade90 {
public:
    FuncImpl5ade90(const Callable5ade90& source, const Allocator5ade90& alloc)
        : pair(alloc, source)
    {
    }

    // Allocates storage and copy-constructs this callable wrapper.
    virtual FuncImpl5ade90* Slot00() const;  // compared: 0x5ade90

    CallablePair5ade90 pair;  // 0x08
};
static_assert(offsetof(FuncImpl5ade90, pair) == 0x08, "pair sits at 0x08");
static_assert(sizeof(FuncImpl5ade90) == 0x30, "FuncImpl5ade90 is 0x30 bytes");
