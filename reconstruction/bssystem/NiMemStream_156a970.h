// Source exposure: mixed (pinned image listing and community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; member names follow the labelled declarations
// NiBinaryStream, NiBinaryStream::~NiBinaryStream, _absoluteCurrentPos, _readFn, _writeFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiMemStream: EXE_RTTI
// dataBlock, position, length, capacity, externalBuffer, released, ReadCallback, WriteCallback, NiAlloc156a970: GUESS(low)
// Reader, Writer: GUESS(low)
// unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiBinaryStream
{
public:
    using Reader = std::uint32_t(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);
    using Writer = std::uint32_t(NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    NiBinaryStream();
    virtual ~NiBinaryStream();

protected:
    std::uint32_t _absoluteCurrentPos;
    std::uint32_t unk0C;
    Reader* _readFn;
    Writer* _writeFn;
};
static_assert(sizeof(NiBinaryStream) == 0x20, "binary stream prefix size");

class NiMemStream : public NiBinaryStream
{
public:
    NiMemStream();

    static std::uint32_t ReadCallback(NiBinaryStream* stream, void* destination, std::uint32_t bytes, std::uint32_t* componentSizes, std::uint32_t componentCount);
    static std::uint32_t WriteCallback(NiBinaryStream* stream, const void* source, std::uint32_t bytes, std::uint32_t* componentSizes, std::uint32_t componentCount);

private:
    unsigned char* dataBlock;
    std::uint32_t position;
    std::uint32_t length;
    std::uint32_t capacity;
    bool externalBuffer;
    bool released;
};
static_assert(sizeof(NiMemStream) == 0x38, "memory stream size");

// Allocation helper called by the constructor.
void* NiAlloc156a970(std::size_t size);
