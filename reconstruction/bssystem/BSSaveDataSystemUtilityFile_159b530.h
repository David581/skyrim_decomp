// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSaveDataSystemUtilityFile_159b530, BSFile_159b530, NiFile_159b530, NiBinaryStream_159b530: EXE_RTTI STANDIN; the classes without the suffix, whose merged headers give neither these table slots nor these members. guess: the CrashLogger PDB has 0x159b720 under Win32FileType, but the members end before those of that class begin
// Compression, LZ4Compression, ZLibCompression: EXE_RTTI; in an unnamed namespace there
// NiBinaryStream::good, NiBinaryStream::seek, NiBinaryStream::tell, NiBinaryStream::get_info, NiBinaryStream::set_endian_swap, NiBinaryStream::BufferInfo, NiBinaryStream::ReadFn, NiBinaryStream::WriteFn, NiBinaryStream::_absoluteCurrentPos, NiBinaryStream::_readFn, NiBinaryStream::_writeFn, NiFile::seek, NiFile::size, BSFile::Unk_08, BSFile::Unk_09, BSFile::Unk_0B to BSFile::Unk_10: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bufferAllocSize, bufferReadSize, pos, total, buffer, file, mode, isGood, useAuxBuffer, auxBuffer, auxTrueFilePos, auxBufferMinIndex, auxBufferMaxIndex, fileName, result, ioSize, trueFilePos, fileSize, virtualAlloc: CRASHLOGGER_PDB(59818@2026.10.24)
// ReadBlock, WriteBlock, CompressData, DecompressData, GetFileSize, ReadBytes, WriteBytes, SetFileSize, GetBuffer, GetDataOffset, GetCompressedBound, Compress, Decompress, CompressionType, kCompressionNone, kCompressionZLib, kCompressionLZ4, kSizeFieldBytes, kScratchAlignment, uncompressedSize, dataOffset, compressionType, isDecompressed, unk0C, unk45, unk46, unk49, unk4A, unk4C, unk179, unk17A, unk17C, StaticText, StaticText::characters, StaticText::text, StaticText::lengths, unk180, unk290, unk320, unk730, unk840, unk848, unk850, unk968, unk970, unk978, unkA90, unkA98, unkAA0, unkAA8, g_seekOrigin1a41400: GUESS(low); named for what the two functions do with them; the texts have the places that the merged BSSaveDataSystemUtilityFile_159d290.h gives them
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoScrapBuffer_117f070.h"

extern const std::int32_t g_seekOrigin1a41400;  // data at 0x1a41400; from the start of the file

// One way to pack the data of a saved game.
class Compression
{
public:
    virtual ~Compression() = default;                                       // 00
    virtual std::size_t GetCompressedBound(std::size_t a_size) const = 0;  // 01; the most bytes that packing can give
    virtual std::size_t Compress(const char* a_source, std::size_t a_sourceSize, char* a_target, std::size_t a_targetSize) const = 0;    // 02
    virtual std::size_t Decompress(const char* a_source, std::size_t a_sourceSize, char* a_target, std::size_t a_targetSize) const = 0;  // 03
};

class LZ4Compression : public Compression
{
public:
    std::size_t GetCompressedBound(std::size_t a_size) const override;  // 01; at 0x159bb80
    std::size_t Compress(const char* a_source, std::size_t a_sourceSize, char* a_target, std::size_t a_targetSize) const override;    // 02; at 0x159ba30
    std::size_t Decompress(const char* a_source, std::size_t a_sourceSize, char* a_target, std::size_t a_targetSize) const override;  // 03; at 0x159baf0
};

class ZLibCompression : public Compression
{
public:
    std::size_t GetCompressedBound(std::size_t a_size) const override;  // 01; at 0x159bba0
    std::size_t Compress(const char* a_source, std::size_t a_sourceSize, char* a_target, std::size_t a_targetSize) const override;    // 02; at 0x159ba60
    std::size_t Decompress(const char* a_source, std::size_t a_sourceSize, char* a_target, std::size_t a_targetSize) const override;  // 03; at 0x159bb20
};

// A stream that reads and writes through two functions of its own.
class NiBinaryStream_159b530
{
public:
    struct BufferInfo;

    using ReadFn = std::uint32_t(NiBinaryStream_159b530* a_this, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);
    using WriteFn = std::uint32_t(NiBinaryStream_159b530* a_this, const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream_159b530();                // 00
    virtual bool good() const = 0;                    // 01
    virtual void seek(std::int32_t a_numBytes) = 0;   // 02
    virtual std::uint32_t tell() const;               // 03
    virtual void get_info(BufferInfo& a_buf);         // 04
    virtual void set_endian_swap(bool a_doSwap) = 0;  // 05

    // Reads plain bytes and moves the position past them.
    void ReadBlock(void* a_buffer, std::uint32_t a_bytes)
    {
        std::uint32_t componentSize = 1;
        _absoluteCurrentPos += _readFn(this, a_buffer, a_bytes, &componentSize, 1);
    }

    // Writes plain bytes and moves the position past them.
    void WriteBlock(const void* a_buffer, std::uint32_t a_bytes)
    {
        std::uint32_t componentSize = 1;
        _absoluteCurrentPos += _writeFn(this, a_buffer, a_bytes, &componentSize, 1);
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;                // 0C
    ReadFn*       _readFn;              // 10
    WriteFn*      _writeFn;             // 18
};
static_assert(sizeof(NiBinaryStream_159b530) == 0x20, "NiBinaryStream_159b530 size");

class NiFile_159b530 : public NiBinaryStream_159b530
{
public:
    // The base has a function of the same name with one parameter.
    using NiBinaryStream_159b530::seek;

    virtual void          seek(std::int32_t a_offset, std::int32_t a_from);  // 06
    virtual std::uint32_t size() const;                                      // 07

    std::uint32_t bufferAllocSize;  // 20
    std::uint32_t bufferReadSize;   // 24
    std::uint32_t pos;              // 28
    std::uint32_t total;            // 2C
    std::uint8_t* buffer;           // 30
    void*         file;             // 38
    std::uint32_t mode;             // 40
    bool          isGood;           // 44
    std::uint8_t  unk45;            // 45
    std::uint16_t unk46;            // 46
};
static_assert(sizeof(NiFile_159b530) == 0x48, "NiFile_159b530 size");

class BSFile_159b530 : public NiFile_159b530
{
public:
    virtual void          Unk_08();                                                 // 08
    virtual void          Unk_09();                                                 // 09
    virtual std::uint32_t GetFileSize();                                            // 0A
    virtual void          Unk_0B();                                                 // 0B
    virtual void          Unk_0C();                                                 // 0C
    virtual void          Unk_0D();                                                 // 0D
    virtual void          Unk_0E();                                                 // 0E
    virtual void          Unk_0F();                                                 // 0F
    virtual void          Unk_10();                                                 // 10
    virtual std::uint32_t ReadBytes(void* a_target, std::uint32_t a_count);         // 11
    virtual std::uint32_t WriteBytes(const void* a_source, std::uint32_t a_count);  // 12

    bool          useAuxBuffer;       // 048
    std::uint8_t  unk49;              // 049
    std::uint16_t unk4A;              // 04A
    std::uint32_t unk4C;              // 04C
    std::uint8_t* auxBuffer;          // 050
    std::int32_t  auxTrueFilePos;     // 058
    std::uint32_t auxBufferMinIndex;  // 05C
    std::uint32_t auxBufferMaxIndex;  // 060
    char          fileName[260];      // 064
    std::uint32_t result;             // 168
    std::uint32_t ioSize;             // 16C
    std::uint32_t trueFilePos;        // 170
    std::uint32_t fileSize;           // 174
    bool          virtualAlloc;       // 178
    std::uint8_t  unk179;             // 179
    std::uint16_t unk17A;             // 17A
    std::uint32_t unk17C;             // 17C
};
static_assert(sizeof(BSFile_159b530) == 0x180, "BSFile_159b530 size");

// How the data behind the header of a saved game is packed.
enum CompressionType : std::uint16_t
{
    kCompressionNone = 0,
    kCompressionZLib = 1,
    kCompressionLZ4 = 2
};

// A text with room of its own for its characters.
template <std::size_t Size>
struct StaticText
{
    char          characters[Size];
    char*         text;
    std::uint64_t lengths;
};
static_assert(sizeof(StaticText<260>) == 0x118, "StaticText size");

// The file of a saved game, held in memory as a whole.
class BSSaveDataSystemUtilityFile_159b530 : public BSFile_159b530
{
public:
    virtual void  SetFileSize(std::size_t a_size) = 0;  // 13
    virtual char* GetBuffer() = 0;                      // 14

    // Packs the data behind the header in place.
    void CompressData();  // compared: 0x159b530
    // Unpacks the data behind the header in place; false when that fails.
    bool DecompressData();  // callee at 0x159b720

    // Where the header ends and the data begins.
    std::uint32_t GetDataOffset() const { return dataOffset; }

    // Packed data starts with two numbers: its size unpacked and its size packed.
    static constexpr std::size_t kSizeFieldBytes = 2 * sizeof(std::uint32_t);

    StaticText<256>  unk180;  // 180
    StaticText<128>  unk290;  // 290
    StaticText<1024> unk320;  // 320
    StaticText<256>  unk730;  // 730
    std::uint64_t    unk840;  // 840
    std::uint64_t    unk848;  // 848
    StaticText<260>  unk850;  // 850
    std::uint64_t    unk968;  // 968
    std::uint64_t    unk970;  // 970
    StaticText<260>  unk978;  // 978
    std::uint64_t    unkA90;  // A90
    std::uint64_t    unkA98;  // A98
    std::uint64_t    unkAA0;  // AA0
    StaticText<260>  unkAA8;  // AA8

    std::uint32_t   uncompressedSize;  // BC0
    std::uint32_t   dataOffset;        // BC4; the end of the header
    CompressionType compressionType;   // BC8
    bool            isDecompressed;    // BCA
};
static_assert(offsetof(BSSaveDataSystemUtilityFile_159b530, uncompressedSize) == 0xBC0, "BSSaveDataSystemUtilityFile_159b530::uncompressedSize offset");
static_assert(sizeof(BSSaveDataSystemUtilityFile_159b530) == 0xBD0, "BSSaveDataSystemUtilityFile_159b530 size");
