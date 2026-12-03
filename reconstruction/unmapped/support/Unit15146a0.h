// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x202e50 (unmapped/support/Unit202e50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Target15146a0, IntrusivePtr15146a0, Iterator15146a0, ArrayHeader15146a0, Unit15146a0, DeleteThis, refCount, ptr, count, MoveTail, data, unk08, header, EraseUnordered15146a0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Target15146a0
{
    virtual ~Target15146a0();
    virtual void DeleteThis();

    long refCount;  // 08
};

static_assert(offsetof(Target15146a0, refCount) == 0x08, "Target15146a0::refCount offset");

struct IntrusivePtr15146a0
{
    Target15146a0* ptr;  // 00

    ~IntrusivePtr15146a0()
    {
        Target15146a0* old = ptr;
        if (old) {
            // Atomic intrusive reference count decrement.
            const long count = _InterlockedDecrement(&old->refCount);
            if (count == 0) {
                old->DeleteThis();
            }
        }
    }
};

struct Iterator15146a0
{
    IntrusivePtr15146a0* ptr;  // 00

    explicit Iterator15146a0(IntrusivePtr15146a0* a_ptr) : ptr(a_ptr) {}
};

// guess: the CrashLogger PDB names the MoveTail call BSTArray::RemoveElements; the stand-in name is kept.
struct ArrayHeader15146a0
{
    std::uint32_t count;  // 00

    void MoveTail(void* a_data, std::uint32_t a_dst, std::uint32_t a_src, std::uint32_t a_num, std::uint32_t a_elemSize);
};

struct Unit15146a0
{
    IntrusivePtr15146a0* data;  // 00
    std::uint64_t unk08;       // 08
    ArrayHeader15146a0 header;  // 10

    Iterator15146a0 EraseUnordered15146a0(const Iterator15146a0& a_it);  // compared: 0x15146a0
};

static_assert(offsetof(Unit15146a0, header) == 0x10, "Unit15146a0::header offset");
