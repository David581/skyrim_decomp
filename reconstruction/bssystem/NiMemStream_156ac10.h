// Source exposure: mixed (CrashLogger PDB names, pinned image listing and community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; member names follow the labelled declarations
// NiBinaryStream, NiBinaryStream::~NiBinaryStream, _absoluteCurrentPos, _readFn, _writeFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiMemStream, NiMemStream::~NiMemStream: EXE_RTTI
// NiMemStream::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// dataBlock, position, length, capacity, externalBuffer, released, NiFree156ac10: GUESS(low)
// Reader, Writer: GUESS(low)
// unk0C: GUESS(low)
#pragma once

#include <cstdint>

class NiBinaryStream
{
public:
    using Reader = std::uint32_t(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);
    using Writer = std::uint32_t(NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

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
    ~NiMemStream() override;

private:
    unsigned char* dataBlock;
    std::uint32_t position;
    std::uint32_t length;
    std::uint32_t capacity;
    bool externalBuffer;
    bool released;
};
static_assert(sizeof(NiMemStream) == 0x38, "memory stream size");

// Frees a buffer obtained from the engine allocator.
void NiFree156ac10(void* block);
