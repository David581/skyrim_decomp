// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x202d90 (unmapped/support/Unit202d90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Target52fb00, IntrusivePtr52fb00, ArrayHeader52fb00, Unit52fb00, DeleteThis, refCount, ptr, count, MoveTail, data, unk08, header, EraseUnordered52fb00: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Target52fb00
{
    virtual ~Target52fb00();
    virtual void DeleteThis();

    long refCount;  // 08
};

static_assert(offsetof(Target52fb00, refCount) == 0x08, "Target52fb00::refCount offset");

struct IntrusivePtr52fb00
{
    Target52fb00* ptr;  // 00

    ~IntrusivePtr52fb00()
    {
        Target52fb00* old = ptr;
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
struct ArrayHeader52fb00
{
    std::uint32_t count;  // 00

    void MoveTail(void* a_data, std::uint32_t a_dst, std::uint32_t a_src, std::uint32_t a_num, std::uint32_t a_elemSize);
};

struct Unit52fb00
{
    IntrusivePtr52fb00* data;  // 00
    std::uint64_t unk08;       // 08
    ArrayHeader52fb00 header;  // 10

    void EraseUnordered52fb00(std::uint32_t a_index, std::uint32_t a_count);  // compared: 0x52fb00
};

static_assert(offsetof(Unit52fb00, header) == 0x10, "Unit52fb00::header offset");
