// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 sibling bodies named under Adapted bodies in the unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The adapted bodies of BTar::WriteFile and BSStorage::WriteString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BTar, BTar::Result, BTar::SourceFile, BTar::WriteFile: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SourceFile::FileOnDisk, SourceFile::TarName, kSuccess, kReadFailed, kWriteFailed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FileCopyBuffer, FileCopyBuffer::pBuffer, BSStorage::WriteString, WriteBuffer::WriteString, AutoScrapBuffer, AutoScrapBuffer::data, AutoScrapBuffer::GetPtr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSStorage, BSSystemFileStorage: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only what the compared body uses
// BSStorage::swapBytes, BSStorage::buffer, BSStorage::bWriteToBuffer, WriteBuffer, WriteBuffer::curPtr, BSSystemFileStorage::IsGood: CRASHLOGGER_PDB(59818@2026.10.24)
// BSStorageDefs, BSStorageDefs::ErrorCode, BSStorage::Seek, BSStorage::Read, BSStorage::Write, BSStorage::GetSize, BSStorage::GetPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStorage::Reserve, BSStorage::WriteValue, BSStorage::unk08, kNone, kFailed: GUESS(low)
// WriteBuffer::capacity, WriteBuffer::block, WriteBuffer::GetUsed, WriteBuffer::GetFree: GUESS(low)
// BSSystemFileStorage::Functionec33a0, BSSystemFileStorage::file, unk30, unk31, unk32: GUESS(low)
// a_offset, a_seekMode, a_numBytes, a_bytes, a_size, a_value, a_path, a_mode, a_flag, a_outSize, a_string, a_block, a_tarFile, a_file: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141410000_6_f4.cpp:94 resembles BSStorage::WriteValue (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/ByteOrder.h"
#include "../../bscore/MemoryManager.h"
#include "../../generated/crashlogger_pdb/types/SeekMode.h"
#include "../../unmapped/support/FreeFunction_10c240.h"

// The game's array new takes its storage from the process heap.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// The game's array delete gives the block back to the process heap.
inline void operator delete[](void* a_block)
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

namespace BSStorageDefs
{
    // The result of a storage call.
    enum class ErrorCode
    {
        kNone = 0,
        kFailed = 1
    };
}

// The block behind a stream buffer.
struct AutoScrapBuffer
{
    // The first byte of the block.
    std::uint8_t* GetPtr() const { return data; }

    std::uint8_t* data;  // 00
};

// The stream buffer of a storage. The merged bscore/BSStorage.h leaves the first two fields, which
// the compared body reads, unnamed; so this view stands in for it.
struct WriteBuffer
{
    // The bytes written so far.
    std::size_t GetUsed() const { return static_cast<std::size_t>(curPtr - block.GetPtr()); }
    // The room left behind them.
    std::size_t GetFree() const { return capacity - GetUsed(); }

    // Copies a string behind its 16-bit length into the buffer, which already has the room.
    void WriteString(const char* a_string);

    std::size_t     capacity;  // 00
    AutoScrapBuffer block;     // 08
    std::uint8_t*   curPtr;    // 10
};
static_assert(sizeof(WriteBuffer) == 0x18, "WriteBuffer size");

// A place that values are read from and written to.
class BSStorage
{
public:
    virtual ~BSStorage();
    virtual std::size_t GetSize() const = 0;                                                             // 01
    virtual std::size_t GetPosition() const = 0;                                                         // 02
    virtual BSStorageDefs::ErrorCode Seek(std::int32_t a_offset, SeekMode a_seekMode) const = 0;         // 03
    virtual BSStorageDefs::ErrorCode Read(std::uint32_t a_numBytes, std::uint8_t* a_bytes) const = 0;    // 04
    virtual BSStorageDefs::ErrorCode Write(std::uint32_t a_numBytes, const std::uint8_t* a_bytes) = 0;   // 05

    // Makes room in the buffer.
    BSStorageDefs::ErrorCode Reserve(std::size_t a_size);  // callee at 0x2fec00

    // Writes one value in the byte order of the storage, through the buffer when there is one.
    template <class T>
    BSStorageDefs::ErrorCode WriteValue(T a_value);

    // Writes a string behind its 16-bit length.
    BSStorageDefs::ErrorCode WriteString(const char* a_string);

    std::uint32_t unk08;           // 08
    bool          swapBytes;       // 0C
    WriteBuffer*  buffer;          // 10
    bool          bWriteToBuffer;  // 18
};
static_assert(sizeof(BSStorage) == 0x20, "BSStorage size");

// Writes one value, turned around when the storage has the other byte order, into the buffer or straight to the storage.
template <class T>
BSStorageDefs::ErrorCode BSStorage::WriteValue(T a_value)
{
    if (swapBytes) {
        ByteOrder::Swap(a_value);
    }
    BSStorageDefs::ErrorCode status;
    if (bWriteToBuffer && buffer) {
        status = Reserve(sizeof(a_value));
        if (status == BSStorageDefs::ErrorCode::kNone) {
            WriteBuffer* const to = buffer;
            std::memcpy(to->curPtr, &a_value, sizeof(a_value));
            to->curPtr += sizeof(a_value);
        }
    }
    else {
        status = Write(sizeof(a_value), reinterpret_cast<const std::uint8_t*>(&a_value));
    }
    return status;
}

// noinline: own body at 0x9bb300; the image calls it out of line
template <>
BSStorageDefs::ErrorCode BSStorage::WriteValue<std::uint16_t>(std::uint16_t a_value);  // callee at 0x9bb300

// A storage over a file on disk.
class BSSystemFileStorage : public BSStorage
{
public:
    BSSystemFileStorage(const char* a_path, std::uint32_t a_mode, bool a_flag);  // callee at 0xec3260
    ~BSSystemFileStorage() override;                                             // callee at 0xec32f0

    std::size_t GetSize() const override;
    std::size_t GetPosition() const override;
    BSStorageDefs::ErrorCode Seek(std::int32_t a_offset, SeekMode a_seekMode) const override;
    BSStorageDefs::ErrorCode Read(std::uint32_t a_numBytes, std::uint8_t* a_bytes) const override;  // callee at 0xec35c0
    BSStorageDefs::ErrorCode Write(std::uint32_t a_numBytes, const std::uint8_t* a_bytes) override;

    bool          IsGood();                                  // callee at 0xec3320
    std::uint32_t Functionec33a0(std::uint64_t* a_outSize);  // callee at 0xec33a0

    std::uint8_t file[0x10];  // 20, the open system file; not used here
    bool         unk30;       // 30
    bool         unk31;       // 31
    bool         unk32;       // 32
};
static_assert(sizeof(BSSystemFileStorage) == 0x38, "BSSystemFileStorage size");

namespace BTar
{
    // The result of an archive operation.
    enum Result
    {
        kSuccess = 0,
        kReadFailed = 3,
        kWriteFailed = 6
    };

    // A file to be stored in an archive.
    struct SourceFile
    {
        BSFixedString FileOnDisk;  // 00
        BSFixedString TarName;     // 08
    };

    Result WriteFile(BSStorage& a_tarFile, const SourceFile& a_file);  // compared: 0xec2f70
}
