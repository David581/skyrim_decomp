// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lock_1308c90, LockGuard_1308c90, HeapBlock_1308c90, InlineText_1308c90, Session_1308c90, UniquePtr_1308c90, Holder_1308c90, Function1308c90, Acquire, Release, Size, Get, handle, lock, begin, end, capacityEnd, heap, length, inlineText, unk00, field960, ptr, deleter, session, a_lock, a_self: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

struct Lock_1308c90
{
    void Acquire();  // external: 0x1382200
    void Release();  // external: 0x1382260

    void* handle;  // 00
};
static_assert(sizeof(Lock_1308c90) == 0x08, "Lock_1308c90 size");

struct LockGuard_1308c90
{
    explicit LockGuard_1308c90(Lock_1308c90* a_lock) : lock(a_lock)
    {
        if (lock) {
            lock->Acquire();
        }
    }

    ~LockGuard_1308c90()
    {
        if (lock) {
            lock->Release();
        }
    }

    Lock_1308c90* lock;  // 00
};

struct InlineText_1308c90
{
    const char* Get() const
    {
        return heap.capacity() > 0 ? heap.data() : inlineText;
    }

    std::vector<char> heap;           // 00
    std::size_t       length;         // 18
    char              inlineText[1];  // 20
};
static_assert(offsetof(InlineText_1308c90, inlineText) == 0x20, "InlineText_1308c90::inlineText offset");

struct Session_1308c90
{
    std::uint8_t       unk00[0x960];  // 000
    InlineText_1308c90 field960;      // 960
};
static_assert(offsetof(Session_1308c90, field960) == 0x960, "Session_1308c90::field960 offset");

template <class T>
struct UniquePtr_1308c90
{
    T*   ptr;            // 00
    void (*deleter)(T*);  // 08
};

struct Holder_1308c90
{
    std::uint8_t                     unk00[0x18];  // 00
    Lock_1308c90                     lock;         // 18
    UniquePtr_1308c90<Session_1308c90> session;    // 20
};
static_assert(offsetof(Holder_1308c90, lock) == 0x18, "Holder_1308c90::lock offset");
static_assert(offsetof(Holder_1308c90, session) == 0x20, "Holder_1308c90::session offset");

// Acquires the shared lock at +0x18 and returns the session's inline text or an empty string.
const char* Function1308c90(Holder_1308c90* a_self);  // compared: 0x1308c90
