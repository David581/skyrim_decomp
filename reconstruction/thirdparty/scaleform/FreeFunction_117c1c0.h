// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// MemoryHeapPT, InnerHeap, CriticalSection: STANDIN GUESS(low)
// MemoryHeapPT::Alloc, MemoryHeapPT::lock, MemoryHeapPT::threadSafe, MemoryHeapPT::inner, AllocFromInner: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection, SectionLock, SectionLock::held, unk00, unk98, unkC1: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct CriticalSection {
    std::uint8_t unk00[0x28];
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* section);

// Holds a critical section for the lifetime of the object.
struct SectionLock {
    explicit SectionLock(CriticalSection* section) : held(section) { EnterCriticalSection(held); }
    ~SectionLock() { LeaveCriticalSection(held); }
    CriticalSection* held;
};

struct InnerHeap {
    std::uint8_t unk00[0x8];
};

// Allocates a block from the inner heap (external).
void* AllocFromInner(InnerHeap* heap, std::size_t size);  // compared: 0x11939c0

class MemoryHeapPT {
public:
    // Allocates from the inner heap, under the lock when the heap is shared.
    void* Alloc(std::size_t size);  // compared: 0x117c1c0

    std::uint8_t    unk00[0x98];
    CriticalSection lock;
    std::uint8_t    threadSafe;
    std::uint8_t    unkC1[0x7];
    InnerHeap*      inner;
};
static_assert(offsetof(MemoryHeapPT, lock) == 0x98, "lock sits at 0x98");
static_assert(offsetof(MemoryHeapPT, threadSafe) == 0xC0, "threadSafe sits at 0xC0");
static_assert(offsetof(MemoryHeapPT, inner) == 0xC8, "inner sits at 0xC8");
