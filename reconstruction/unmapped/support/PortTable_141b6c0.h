// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// PortTable_141b6c0, FindPort, a_name, unk00, lock, ports, Lock_141b6c0, Acquire, Release, LockGuard_141b6c0, PortMap_141b6c0, Entry_141b6c0, Find, End, text, port, unk08, unk10, unk18, inlineText, inlineEntries, OptionalPort_141b6c0, value, hasValue, first, heapEnd, count, entry, guard: GUESS(low); the class that owns the function is unknown, and that the number is a port is a guess from its width
// The entries have the size and the text of Entry_1418a40 in the merged unmapped/support/FreeFunction_1418a40.h, which leaves the part with the number untyped
#pragma once

#include <cstddef>
#include <cstdint>

// A lock that several readers can hold together.
class Lock_141b6c0
{
public:
    void Acquire();  // callee at 0x1382200, takes the lock for reading
    void Release();  // callee at 0x1382260

    void* unk00;  // 00
};

// Holds the lock as long as it lives.
class LockGuard_141b6c0
{
public:
    explicit LockGuard_141b6c0(Lock_141b6c0* a_lock) : lock(a_lock)
    {
        if (lock) {
            lock->Acquire();
        }
    }
    ~LockGuard_141b6c0()
    {
        if (lock) {
            lock->Release();
        }
    }

    Lock_141b6c0* lock;  // 00
};

// A number that may be missing.
struct OptionalPort_141b6c0
{
    OptionalPort_141b6c0() : hasValue(false) {}
    explicit OptionalPort_141b6c0(std::uint16_t a_value) : hasValue(true) { value = a_value; }

    std::uint16_t value;     // 00
    bool          hasValue;  // 02
};

// A name and its number.
struct Entry_141b6c0
{
    const char*   text;              // 00
    std::uint64_t unk08;             // 08
    const char*   unk10;             // 10
    std::uint64_t unk18;             // 18
    char          inlineText[0x88];  // 20
    std::uint16_t port;              // A8
};
static_assert(sizeof(Entry_141b6c0) == 0xB0, "Entry_141b6c0 size");

// Entries sorted by name. The first ones lie in the map itself.
// guess: there are four of them; nothing here shows the number.
class PortMap_141b6c0
{
public:
    // Returns the end when there is no entry with the name.
    Entry_141b6c0* Find(const char* const& a_name);  // callee at 0x1418a40

    // Tells whether the entries have moved to a block of their own.
    bool IsOnHeap() const { return first != heapEnd; }

    Entry_141b6c0* End() { return IsOnHeap() ? first + count : inlineEntries + count; }

    Entry_141b6c0* first;             // 00
    Entry_141b6c0* heapEnd;           // 08, the same as first while the entries lie in the map itself
    Entry_141b6c0* unk10;             // 10
    std::size_t    count;             // 18
    Entry_141b6c0  inlineEntries[4];  // 20
};

// Keeps a number for each name.
class PortTable_141b6c0
{
public:
    OptionalPort_141b6c0 FindPort(const char* a_name);  // compared: 0x141b6c0

    std::uint64_t   unk00[2];  // 00
    Lock_141b6c0    lock;      // 10
    PortMap_141b6c0 ports;     // 18
};
static_assert(offsetof(PortTable_141b6c0, ports) == 0x18, "PortTable_141b6c0::ports offset");
