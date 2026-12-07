// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol names only
// NiFile: EXE_RTTI
// NiBinaryStream, NiBinaryStream::_absoluteCurrentPos, NiBinaryStream::_readFn, NiBinaryStream::_writeFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFile::bufferAllocSize, NiFile::bufferReadSize, NiFile::pos, NiFile::buffer, NiFile::file, NiFile::mode, NiFile::isGood: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFile::GetBuffer: SYMBOLS(tesv-2013-map)
#pragma once

#include <cstdint>
#include <cstdio>

class NiBinaryStream
{
public:
    virtual ~NiBinaryStream();  // 00

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t _pad0C;               // 0C
    void*         _readFn;              // 10
    void*         _writeFn;             // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

class NiFile : public NiBinaryStream
{
public:
    char* GetBuffer();

    std::uint32_t bufferAllocSize;  // 20
    std::uint32_t bufferReadSize;   // 24
    std::uint32_t pos;              // 28
    std::uint32_t pad2C;            // 2C
    char*         buffer;           // 30
    std::FILE*    file;             // 38
    std::uint32_t mode;             // 40
    bool          isGood;           // 44
    std::uint8_t  pad45;            // 45
    std::uint16_t pad46;            // 46
};
static_assert(sizeof(NiFile) == 0x48, "NiFile size");
