// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x202e50 (unmapped/support/Unit202e50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Targetffc490, IntrusivePtrffc490, Iteratorffc490, ArrayHeaderffc490, Unitffc490, DeleteThis, refCount, ptr, count, MoveTail, data, unk08, header, EraseUnorderedffc490: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Targetffc490
{
    virtual ~Targetffc490();
    virtual void DeleteThis();

    long refCount;  // 08
};

static_assert(offsetof(Targetffc490, refCount) == 0x08, "Targetffc490::refCount offset");

struct IntrusivePtrffc490
{
    Targetffc490* ptr;  // 00

    ~IntrusivePtrffc490()
    {
        Targetffc490* old = ptr;
        if (old) {
            // Atomic intrusive reference count decrement.
            const long count = _InterlockedDecrement(&old->refCount);
            if (count == 0) {
                old->DeleteThis();
            }
        }
    }
};

struct Iteratorffc490
{
    IntrusivePtrffc490* ptr;  // 00

    explicit Iteratorffc490(IntrusivePtrffc490* a_ptr) : ptr(a_ptr) {}
};

// guess: the CrashLogger PDB names the MoveTail call BSTArray::RemoveElements; the stand-in name is kept.
struct ArrayHeaderffc490
{
    std::uint32_t count;  // 00

    void MoveTail(void* a_data, std::uint32_t a_dst, std::uint32_t a_src, std::uint32_t a_num, std::uint32_t a_elemSize);
};

struct Unitffc490
{
    IntrusivePtrffc490* data;  // 00
    std::uint64_t unk08;       // 08
    ArrayHeaderffc490 header;  // 10

    Iteratorffc490 EraseUnorderedffc490(const Iteratorffc490& a_it);  // compared: 0xffc490
};

static_assert(offsetof(Unitffc490, header) == 0x10, "Unitffc490::header offset");
