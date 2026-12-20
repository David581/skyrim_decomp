// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Membera6c5c0, Callablea6c5c0, Allocatora6c5c0, CallablePaira6c5c0, FuncImpla6c5c0: STANDIN GUESS(low)
// unk00, ptr00, member08, callable, pair, Slot00, Allocate: GUESS(low)
// g_allocStatea6c5c0, g_alloca6c5c0, InitAlloca6c5c0, Alloca6c5c0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern std::int32_t g_allocStatea6c5c0;
extern std::uint8_t g_alloca6c5c0[];

extern void InitAlloca6c5c0(void* alloc, std::int32_t* state);
extern void* Alloca6c5c0(void* alloc, std::uint32_t size, std::uint32_t align, std::uint32_t flag);

struct Membera6c5c0 {
    // Copy-constructs the inner member state from other.
    Membera6c5c0(const Membera6c5c0& other);
    // Releases the inner member state.
    ~Membera6c5c0();

    std::uint8_t unk00[0x18];
};

struct Callablea6c5c0 {
    void*        ptr00;     // 0x00
    Membera6c5c0 member08;  // 0x08
};

// Stateless allocator over the game heap, kept as the empty base of the callable pair.
struct Allocatora6c5c0 {
    // Allocates size bytes from the game heap, setting the heap up on first use.
    void* Allocate(std::uint32_t size) const
    {
        if (g_allocStatea6c5c0 != 2) {
            InitAlloca6c5c0(g_alloca6c5c0, &g_allocStatea6c5c0);
        }
        return Alloca6c5c0(g_alloca6c5c0, size, 0, 0);
    }
};

// The allocator and the callable stored together, the allocator taking no space.
struct CallablePaira6c5c0 : Allocatora6c5c0 {
    CallablePaira6c5c0(const Allocatora6c5c0& alloc, const Callablea6c5c0& source)
        : Allocatora6c5c0(alloc), callable(source)
    {
    }

    Callablea6c5c0 callable;  // 0x00
};

class FuncImpla6c5c0 {
public:
    FuncImpla6c5c0(const Callablea6c5c0& source, const Allocatora6c5c0& alloc)
        : pair(alloc, source)
    {
    }

    // Allocates storage and copy-constructs this callable wrapper.
    virtual FuncImpla6c5c0* Slot00() const;  // compared: 0xa6c5c0

    CallablePaira6c5c0 pair;  // 0x08
};
static_assert(offsetof(FuncImpla6c5c0, pair) == 0x08, "pair sits at 0x08");
static_assert(sizeof(FuncImpla6c5c0) == 0x28, "FuncImpla6c5c0 is 0x28 bytes");
