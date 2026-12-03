// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x202d90 (unmapped/support/Unit202d90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Targetfdb540, IntrusivePtrfdb540, ArrayHeaderfdb540, Unitfdb540, DeleteThis, refCount, ptr, count, MoveTail, data, unk08, header, EraseUnorderedfdb540: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Targetfdb540
{
    virtual ~Targetfdb540();
    virtual void DeleteThis();

    long refCount;  // 08
};

static_assert(offsetof(Targetfdb540, refCount) == 0x08, "Targetfdb540::refCount offset");

struct IntrusivePtrfdb540
{
    Targetfdb540* ptr;  // 00

    ~IntrusivePtrfdb540()
    {
        Targetfdb540* old = ptr;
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
struct ArrayHeaderfdb540
{
    std::uint32_t count;  // 00

    void MoveTail(void* a_data, std::uint32_t a_dst, std::uint32_t a_src, std::uint32_t a_num, std::uint32_t a_elemSize);
};

struct Unitfdb540
{
    IntrusivePtrfdb540* data;  // 00
    std::uint64_t unk08;       // 08
    ArrayHeaderfdb540 header;  // 10

    void EraseUnorderedfdb540(std::uint32_t a_index, std::uint32_t a_count);  // compared: 0xfdb540
};

static_assert(offsetof(Unitfdb540, header) == 0x10, "Unitfdb540::header offset");
