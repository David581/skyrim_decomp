// Source exposure: mixed (community declarations; CrashLogger PDB names, sibling names and the executable's run-time type information through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Stream_549460, DoOpen, DoClose, DecRef, flags: STANDIN GUESS(low); a view of BSResource::Stream and its base StreamBase in CommonLibSSE-NG
// TextReader_549460, good, stream, buffer, lastError: STANDIN GUESS(low); a view of BSResourceNiBinaryStream in CommonLibSSE-NG
// BSTSmartPointer, BSScrapArray, BSFixedString129b610, Functionce7730: from the included headers, labelled there
// Function549460, OpenStreameceac0, StreamPointer_549460, Close, ReadLine, kAccessBits, kRefCountStep, kRefCountMask, position, unk08, unk10, unk18, operator bool, AddLine, kLineSize, kLineEnd, seen, previous, next, a_name, a_stream, a_writable, a_location, a_prefetchAll, a_ownBuffers, a_buffer, a_size, a_end, a_lines, a_reader, a_text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSFixedString129b610.h"
#include "../../bscore/BSScrapArray.h"
#include "FreeFunction_ce7730.h"

// An open file. The upper bits of its flags count the holders, bits 1 to 3 say how it is open.
class Stream_549460
{
public:
    static constexpr long kAccessBits = 0xE;
    static constexpr long kRefCountStep = 0x1000;
    static constexpr long kRefCountMask = ~0xFFF;

    virtual ~Stream_549460();              // 00
    virtual std::uint32_t DoOpen() = 0;    // 01
    virtual void          DoClose() = 0;   // 02

    // Gives one hold back and returns how many are left, in the upper bits.
    long DecRef()
    {
        long seen = flags;
        long previous;
        long next;
        do {
            previous = seen;
            next = previous - kRefCountStep;
            // atomic: the flags are shared between threads
            seen = _InterlockedCompareExchange(&flags, next, previous);
        } while (seen != previous);
        return next & kRefCountMask;
    }

    // Forgets how the file is open and closes it.
    void Close()
    {
        long seen;
        do {
            seen = flags;
            // atomic: the flags are shared between threads
        } while (_InterlockedCompareExchange(&flags, seen & ~kAccessBits, seen) != seen);
        DoClose();
    }

    std::uint64_t unk08;  // 08
    long          flags;  // 10
};
static_assert(offsetof(Stream_549460, flags) == 0x10, "Stream_549460 flags offset");

using StreamPointer_549460 = BSTSmartPointer<Stream_549460>;

// Opens a file by its name; zero means that it worked.
std::uint32_t OpenStreameceac0(const char* a_name, StreamPointer_549460& a_stream, bool a_writable, void* a_location);  // callee at 0xeceac0

// Reads from an open file. The merged headers of the class have the constructor and the reading of a line in different views.
class TextReader_549460
{
public:
    TextReader_549460(const StreamPointer_549460& a_stream, bool a_prefetchAll, bool a_ownBuffers);  // callee at 0xf012f0
    virtual ~TextReader_549460();      // 00; callee at 0xf014c0
    virtual bool good() const;         // 01

    // Whether there is anything to read.
    explicit operator bool() const { return good(); }

    std::uint32_t ReadLine(char* a_buffer, std::uint32_t a_size, std::int32_t a_end);  // callee at 0xf01720

    std::uint64_t        unk08;      // 08
    std::uint64_t        unk10;      // 10
    std::uint64_t        unk18;      // 18
    StreamPointer_549460 stream;     // 20
    void*                buffer;     // 28
    std::uint32_t        position;   // 30
    std::uint32_t        lastError;  // 34
};
static_assert(sizeof(TextReader_549460) == 0x38, "TextReader_549460 size");

void Function549460(const char* a_name, BSScrapArray<BSFixedString129b610>& a_lines);  // compared: 0x549460
