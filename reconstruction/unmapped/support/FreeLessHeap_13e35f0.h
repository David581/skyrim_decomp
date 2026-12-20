// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// bnet::FreeLessHeap: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// bnet::FreeLessHeap::FreeLessHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// bnet::HeapBase, g_allocFn, buffer, capacity, cursor: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

namespace bnet {

extern void* (*g_allocFn)(std::size_t);

class HeapBase
{
public:
    virtual ~HeapBase();
};

class FreeLessHeap : public HeapBase
{
public:
    // Allocates a backing buffer of the requested size and initializes the cursor.
    explicit FreeLessHeap(std::size_t byteCount);  // compared: 0x13e35f0

    void*       buffer;
    std::size_t capacity;
    void*       cursor;
};
static_assert(offsetof(FreeLessHeap, buffer) == 0x8, "buffer sits at 0x8");
static_assert(offsetof(FreeLessHeap, capacity) == 0x10, "capacity sits at 0x10");
static_assert(offsetof(FreeLessHeap, cursor) == 0x18, "cursor sits at 0x18");

}  // namespace bnet

