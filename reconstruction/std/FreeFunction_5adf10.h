// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Callable5adf10, Allocator5adf10, CallablePair5adf10, FuncImpl5adf10: STANDIN GUESS(low)
// unk00, callable, pair, Slot00, Allocate: GUESS(low)
// g_allocState5adf10, g_alloc5adf10, InitAlloc5adf10, Alloc5adf10: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern std::int32_t g_allocState5adf10;
extern std::uint8_t g_alloc5adf10[];

extern void InitAlloc5adf10(void* alloc, std::int32_t* state);
extern void* Alloc5adf10(void* alloc, std::uint32_t size, std::uint32_t align, std::uint32_t flag);

struct Callable5adf10 {
    // Copy-constructs the callable state from other.
    Callable5adf10(const Callable5adf10& other);
    // Releases the callable state.
    ~Callable5adf10();

    std::uint8_t unk00[0x28];
};

// Stateless allocator over the game heap, kept as the empty base of the callable pair.
struct Allocator5adf10 {
    // Allocates size bytes from the game heap, setting the heap up on first use.
    void* Allocate(std::uint32_t size) const
    {
        if (g_allocState5adf10 != 2) {
            InitAlloc5adf10(g_alloc5adf10, &g_allocState5adf10);
        }
        return Alloc5adf10(g_alloc5adf10, size, 0, 0);
    }
};

// The allocator and the callable stored together, the allocator taking no space.
struct CallablePair5adf10 : Allocator5adf10 {
    CallablePair5adf10(const Allocator5adf10& alloc, const Callable5adf10& source)
        : Allocator5adf10(alloc), callable(source)
    {
    }

    Callable5adf10 callable;  // 0x00
};

class FuncImpl5adf10 {
public:
    FuncImpl5adf10(const Callable5adf10& source, const Allocator5adf10& alloc)
        : pair(alloc, source)
    {
    }

    // Allocates storage and copy-constructs this callable wrapper.
    virtual FuncImpl5adf10* Slot00() const;  // compared: 0x5adf10

    CallablePair5adf10 pair;  // 0x08
};
static_assert(offsetof(FuncImpl5adf10, pair) == 0x08, "pair sits at 0x08");
static_assert(sizeof(FuncImpl5adf10) == 0x30, "FuncImpl5adf10 is 0x30 bytes");
