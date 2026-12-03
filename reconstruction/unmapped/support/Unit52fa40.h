// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x202d90 (unmapped/support/Unit202d90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Target52fa40, IntrusivePtr52fa40, ArrayHeader52fa40, Unit52fa40, DeleteThis, refCount, ptr, count, MoveTail, data, unk08, header, EraseUnordered52fa40: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Target52fa40
{
    virtual ~Target52fa40();
    virtual void DeleteThis();

    long refCount;  // 08
};

static_assert(offsetof(Target52fa40, refCount) == 0x08, "Target52fa40::refCount offset");

struct IntrusivePtr52fa40
{
    Target52fa40* ptr;  // 00

    ~IntrusivePtr52fa40()
    {
        Target52fa40* old = ptr;
        if (old) {
            // Atomic intrusive reference count decrement.
            const long count = _InterlockedDecrement(&old->refCount);
            if (count == 0) {
                old->DeleteThis();
            }
        }
    }
};

// guess: the CrashLogger PDB names the MoveTail call BSTArray::RemoveElements; the stand-in name is kept.
struct ArrayHeader52fa40
{
    std::uint32_t count;  // 00

    void MoveTail(void* a_data, std::uint32_t a_dst, std::uint32_t a_src, std::uint32_t a_num, std::uint32_t a_elemSize);
};

struct Unit52fa40
{
    IntrusivePtr52fa40* data;  // 00
    std::uint64_t unk08;       // 08
    ArrayHeader52fa40 header;  // 10

    void EraseUnordered52fa40(std::uint32_t a_index, std::uint32_t a_count);  // compared: 0x52fa40
};

static_assert(offsetof(Unit52fa40, header) == 0x10, "Unit52fa40::header offset");
