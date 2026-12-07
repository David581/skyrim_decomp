// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSTArray::RemoveElements (the callee at 0xce0980): CRASHLOGGER_PDB(59818@2026.10.24)
// SharedObject, SharedObject::references, SharedObject::Release, SharedEntry, SharedEntry::object, SharedEntry::extra, held, SharedEntryArray, SharedEntryArray::RemoveRange, SharedEntryArray::entries, SharedEntryArray::capacity, SharedEntryArray::count, NavMesh::SharedEntryArray (placement), unk*, BSTArray, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// An object kept alive by a shared reference count; deleted through its virtual destructor.
class SharedObject
{
public:
    virtual ~SharedObject();  // 00

    // Drops one reference and returns how many remain.
    long Release()
    {
        return _InterlockedDecrement(&references);  // shared across threads
    }

    // 08
    // volatile: updated with interlocked operations in this unit
    volatile long references;
};

// One array slot: a counted reference plus eight bytes this function does not touch.
struct SharedEntry
{
    ~SharedEntry()
    {
        SharedObject* const held = object;
        if (held && held->Release() == 0) {
            delete held;
        }
    }

    // 00
    SharedObject* object;
    // 08
    std::uint64_t extra;
};
static_assert(0x10 == sizeof(SharedEntry), "one slot is sixteen bytes");

// The size field of the array; the shared helper moves the tail down after a removal.
struct BSTArray
{
    void RemoveElements(void* data, std::uint32_t first, std::uint32_t keep, std::uint32_t moved, std::uint32_t stride);

    // 00
    std::uint32_t count;
};

// The owner of this array is unknown; placing it under NavMesh is a guess.
class SharedEntryArray
{
public:
    // Releases the entries in [first, first + number) and closes the gap.
    void RemoveRange(std::uint32_t first, std::uint32_t number);  // compared: 0x4c0b40

    // 00
    SharedEntry* entries;
    // 08
    std::uint64_t capacity;
    // 10
    BSTArray size;
};
static_assert(0x10 == offsetof(SharedEntryArray, size), "size follows the allocator");
