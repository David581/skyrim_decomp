// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// NiStream, NiBinaryStream, NiMemStream: EXE_RTTI
// NiStream::~NiStream, NiStream::Load1, NiBinaryStream::_absoluteCurrentPos, NiBinaryStream::_pad0C, NiBinaryStream::_readFn, NiBinaryStream::_writeFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiMemStream::NiMemStream, NiMemStream::~NiMemStream: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream::LoadFromEmptyMemStream, NiMemStream::memoryBlock, NiMemStream::readOffset, NiMemStream::blockSize: GUESS(low)
#pragma once

#include <cstdint>

class NiBinaryStream
{
public:
    virtual ~NiBinaryStream();  // 00

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t _pad0C;               // 0C
    void*         _readFn;              // 10
    void*         _writeFn;             // 18
};

// A stream over a memory buffer; built and destroyed out of line.
class NiMemStream : public NiBinaryStream
{
public:
    NiMemStream();
    ~NiMemStream() override;

    void*         memoryBlock;  // 20
    std::uint64_t readOffset;   // 28
    std::uint64_t blockSize;    // 30
};
static_assert(sizeof(NiMemStream) == 0x38, "NiMemStream size");

class NiStream
{
public:
    virtual ~NiStream();                              // 00
    virtual bool Load1(NiBinaryStream* a_stream);     // 01

    // Loads from a fresh memory stream that holds no data.
    bool LoadFromEmptyMemStream();  // compared: 0xee4230
};
