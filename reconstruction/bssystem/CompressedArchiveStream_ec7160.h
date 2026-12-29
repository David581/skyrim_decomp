// Source exposure: mixed (the pinned image listing; the run-time type information of the executable; community declarations; bssystem/ArchiveStream_ec6be0.h and bssystem/AsyncArchiveStream_eca6c0.h, labelled there).
// Code origin: written from the pinned image listing; the class and its flag helpers are adapted from this project's bssystem/CompressedArchiveStream_ec7840.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructor, GetFlags and SetFlagBits, from this project's bssystem/CompressedArchiveStream_ec7840.h
// CompressedArchiveStream_ec7160: EXE_RTTI STANDIN; the class is BSResource::CompressedArchiveStream there
// GetFlags, SetFlagBits, kCopiedFlags, unk30, unk38, a_bits, a_other, expected: GUESS(low)
// ArchiveStream_ec6be0, flags: from the headers named above, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "ArchiveStream_ec6be0.h"

// BSResource::CompressedArchiveStream, a stream over an archive entry that is stored compressed.
// Declared again because the merged CompressedArchiveStream_ec7840 defines this constructor inside the class, where its
// unit needs it inlined, and the other merged views do not declare a copy constructor.
class CompressedArchiveStream_ec7160 : public ArchiveStream_ec6be0
{
public:
    // The flags of a stream that its copy takes over.
    static constexpr long kCopiedFlags = 0xFF0;

    CompressedArchiveStream_ec7160(const CompressedArchiveStream_ec7160& a_other);  // compared: 0xec7160

    // Returns the flags as they stand now; other threads can change them.
    long GetFlags() const { return flags; }

    // Sets bits of the flags.
    void SetFlagBits(long a_bits)
    {
        long expected;
        do {
            expected = GetFlags();
            // Interlocked update: streams are shared between threads.
        } while (_InterlockedCompareExchange(&flags, a_bits | expected, expected) != expected);
    }

    void*         unk30;  // 30
    std::uint64_t unk38;  // 38
};
static_assert(offsetof(CompressedArchiveStream_ec7160, unk30) == 0x30, "CompressedArchiveStream_ec7160::unk30 offset");
static_assert(sizeof(CompressedArchiveStream_ec7160) == 0x40, "the size 0xec7840 requests for a copy");
