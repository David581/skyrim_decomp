// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStream, NiStream, NiBinaryStream: EXE_RTTI
// NiStream::iStr, NiBinaryStream::_absoluteCurrentPos, NiBinaryStream::_pad0C, NiBinaryStream::_readFn, NiBinaryStream::_writeFn, NiBinaryStream::ReadFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStream::SkipThreeWords, NiStream::ReadWord, NiBinaryStream::ReadInto, NiStream::unk008: GUESS(low)
// Adapted bodies: none known. ReadInto follows, same shape, the sized read in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiBinaryStream.h:69 to 74 (MIT); some inline body lines of that header were seen during a declaration search and were not used.
#pragma once

#include <cstdint>

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream* source, void* destination, std::uint32_t byteCount, std::uint32_t* fieldWidths, std::uint32_t fieldCount);

    virtual ~NiBinaryStream();

    // Pulls byteCount bytes through the installed reader and advances the running position by what it delivered.
    void ReadInto(void* destination, std::uint32_t byteCount, std::uint32_t* fieldWidths, std::uint32_t fieldCount)
    {
        _absoluteCurrentPos += _readFn(this, destination, byteCount, fieldWidths, fieldCount);
    }

    // 08
    std::uint32_t _absoluteCurrentPos;
    // 0C
    std::uint32_t _pad0C;
    // 10
    ReadFn* _readFn;
    // 18
    ReadFn* _writeFn;
};
static_assert(0x20 == sizeof(NiBinaryStream), "binary stream footprint");

class NiStream
{
public:
    virtual ~NiStream();

    // Reads one 32-bit word from the input stream.
    void ReadWord(std::uint32_t& word)
    {
        std::uint32_t width = sizeof(word);
        iStr->ReadInto(&word, sizeof(word), &width, 1);
    }

    // 008, header, object tables and paths this function does not touch
    std::uint8_t unk008[0x290];
    // 298
    NiBinaryStream* iStr;
};

class BSStream : public NiStream
{
public:
    // Reads three words from the input and drops them; the context argument is not used.
    void SkipThreeWords(void* unusedContext);
};
