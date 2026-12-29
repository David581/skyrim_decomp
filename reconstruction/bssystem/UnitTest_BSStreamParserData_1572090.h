// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UnitTest_BSStreamParserData_1572090, UnitTest_BSStreamParserStream_1572090, NiBinaryStream_1572090: EXE_RTTI STANDIN; views of the classes without the suffix
// NiBinaryStream::BufferInfo, NiBinaryStream::good, NiBinaryStream::seek, NiBinaryStream::tell, NiBinaryStream::get_info, NiBinaryStream::set_endian_swap, NiBinaryStream::ReadFn, NiBinaryStream::WriteFn, NiBinaryStream::_absoluteCurrentPos, NiBinaryStream::_readFn, NiBinaryStream::_writeFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UnitTest_BSStreamParserData_1572090::UnitTest_BSStreamParserData_1572090, UnitTest_BSStreamParserStream_1572090::UnitTest_BSStreamParserStream_1572090, ReadTestData, stream, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/MemoryManager.h"
#include "UnitTest_BSStreamParserData_1572180.h"

// View of NiBinaryStream: the shared NiBinaryStream.h keeps the two function pointers as plain numbers.
class NiBinaryStream_1572090
{
public:
    struct BufferInfo;

    using ReadFn = std::uint32_t(NiBinaryStream_1572090* a_this, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);
    using WriteFn = std::uint32_t(NiBinaryStream_1572090* a_this, const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    NiBinaryStream_1572090();                        // external: 0xeae130
    virtual ~NiBinaryStream_1572090();               // 00
    virtual bool good() const = 0;                   // 01
    virtual void seek(std::int32_t a_numBytes) = 0;  // 02
    virtual std::uint32_t tell() const;              // 03
    virtual void get_info(BufferInfo& a_buf);        // 04
    virtual void set_endian_swap(bool a_doSwap) = 0; // 05

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;                // 0C
    ReadFn* _readFn;                    // 10
    WriteFn* _writeFn;                  // 18
};
static_assert(sizeof(NiBinaryStream_1572090) == 0x20, "NiBinaryStream_1572090 size");
static_assert(offsetof(NiBinaryStream_1572090, _readFn) == 0x10, "NiBinaryStream_1572090::_readFn offset");

// The test's in-memory stream. The shared UnitTest_BSStreamParserStream has neither its base nor the
// constructor that installs the read function.
class UnitTest_BSStreamParserStream_1572090 : public NiBinaryStream_1572090
{
public:
    UnitTest_BSStreamParserStream_1572090()
    {
        _readFn = &ReadTestData;
    }

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    ~UnitTest_BSStreamParserStream_1572090() override;  // 00
    bool good() const override;                         // 01
    void seek(std::int32_t a_numBytes) override;        // 02
    void set_endian_swap(bool a_doSwap) override;       // 05

    static std::uint32_t ReadTestData(NiBinaryStream_1572090* a_this, void* a_buffer, std::uint32_t a_bytes,
        std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);  // external: 0x1571b40
};
static_assert(sizeof(UnitTest_BSStreamParserStream_1572090) == 0x20, "UnitTest_BSStreamParserStream_1572090 size");

// The test's parser data. The shared UnitTest_BSStreamParserData has no constructor.
class UnitTest_BSStreamParserData_1572090 : public BSStreamParserData
{
public:
    UnitTest_BSStreamParserData_1572090();  // compared: 0x1572090

    UnitTest_BSStreamParserStream_1572090* stream;  // 08
};
static_assert(sizeof(UnitTest_BSStreamParserData_1572090) == 0x10, "UnitTest_BSStreamParserData_1572090 size");
