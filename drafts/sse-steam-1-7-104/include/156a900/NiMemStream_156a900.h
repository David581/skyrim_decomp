// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMemStream, NiBinaryStream: EXE_RTTI
// NiBinaryStream, NiBinaryStream::~NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiMemStream::NiMemStream: CRASHLOGGER_PDB(59818@2026.10.24)
// ReadCallback156a770, WriteCallback156a7c0, dataBlock, position, length, capacity, ownsNothing, released, readHook, writeHook, absolutePos, padding0C: GUESS(low)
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

    void SetHooks(Reader* a_read, Writer* a_write)
    {
        readHook = a_read;
        writeHook = a_write;
    }

    std::uint32_t absolutePos;  // 08
    std::uint32_t padding0C;
    Reader*       readHook;     // 10
    Writer*       writeHook;    // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

// Stream over a caller-supplied block of memory.
class NiMemStream : public NiBinaryStream
{
public:
    NiMemStream(void* a_block, std::uint32_t a_size);

    static std::uint32_t ReadCallback156a770(NiBinaryStream* a_stream, void* a_dest, std::uint32_t a_bytes, std::uint32_t* a_unitSizes, std::uint32_t a_unitCount);
    static std::uint32_t WriteCallback156a7c0(NiBinaryStream* a_stream, const void* a_src, std::uint32_t a_bytes, std::uint32_t* a_unitSizes, std::uint32_t a_unitCount);

    std::uint8_t* dataBlock;  // 20
    std::uint32_t position;   // 28 (stream-relative cursor)
    std::uint32_t length;     // 2C
    std::uint32_t capacity;   // 30
    bool          ownsNothing;  // 34
    bool          released;     // 35
    std::uint16_t padding36;
};
static_assert(offsetof(NiMemStream, dataBlock) == 0x20, "dataBlock offset");
static_assert(sizeof(NiMemStream) == 0x38, "NiMemStream size");
