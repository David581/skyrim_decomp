// Source exposure: mixed (the pinned image listing; the image's run-time type information; the Fallout 4 sibling decompilation; CommonLibSSE-NG names; CrashLogger PDB names).
// Code origin: the constructor is adapted from the Fallout 4 decompilation; offsets, sizes and callees are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d0a370.cpp:97
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SaveStorageWrapper, BSStorage: EXE_RTTI
// BGSSaveLoadFile, StreamBuffer, SaveStorageWrapper::SaveStorageWrapper, GetFilePosition: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetSize, GetPosition, Seek, Read, Write: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// AutoScrapBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// QPtr: GUESS(low); as merged units name it
// size, buffer, cursor, refCount, hasBuffer, file, startPosition, position, fallbackPosition, unk000, unk05C: GUESS(low)
// swapBytes: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/MemoryManager.h"

// The save file being written. Partial view: only the two members that give the position.
class BGSSaveLoadFile
{
public:
    std::uint32_t GetFilePosition() const
    {
        return position == -1 ? fallbackPosition : position;
    }

    std::uint8_t unk000[0x58];      // 000
    std::int32_t position;          // 058, guess: minus one while no block is open
    std::uint8_t unk05C[0x114];     // 05C
    std::int32_t fallbackPosition;  // 170
};
static_assert(offsetof(BGSSaveLoadFile, position) == 0x58, "position offset");
static_assert(offsetof(BGSSaveLoadFile, fallbackPosition) == 0x170, "fallbackPosition offset");

// Scratch memory from the thread's scrap heap, released with the object.
class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcddf40, declared only
    ~AutoScrapBuffer();                                            // callee at 0xcddfd0, declared only

    void* QPtr() const { return buffer; }

    void* buffer;  // 00
};
static_assert(sizeof(AutoScrapBuffer) == 0x8, "AutoScrapBuffer size");

// Memory that a storage collects its output in.
class StreamBuffer
{
public:
    StreamBuffer(std::size_t a_size, std::size_t a_alignment) :
        size(a_size), buffer(a_size, a_alignment), cursor(buffer.QPtr())
    {
    }

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::size_t size;        // 00
    AutoScrapBuffer buffer;  // 08
    void* cursor;            // 10
};
static_assert(sizeof(StreamBuffer) == 0x18, "StreamBuffer size");

// RULE-EXCEPTION: R1, the merged BSStorage has neither the constructor nor an owning buffer member.
class BSStorage
{
public:
    BSStorage() : refCount(0), swapBytes(false), hasBuffer(false) {}
    virtual ~BSStorage();
    virtual std::uint32_t GetSize() const;
    virtual std::uint32_t GetPosition() const;
    virtual std::uint32_t Seek(std::size_t a_offset, std::uint32_t a_seekMode) const;
    virtual std::uint32_t Read(std::size_t a_numBytes, std::uint8_t* a_bytes) const;
    virtual std::uint32_t Write(std::size_t a_numBytes, const std::uint8_t* a_bytes);

    std::uint32_t refCount;                // 08
    bool swapBytes;                        // 0C
    std::unique_ptr<StreamBuffer> buffer;  // 10
    bool hasBuffer;                        // 18
};
static_assert(sizeof(BSStorage) == 0x20, "BSStorage size");
static_assert(offsetof(BSStorage, buffer) == 0x10, "buffer offset");

// RULE-EXCEPTION: R1, the merged SaveStorageWrapper has no constructor and leaves the members at 20 and 28 unnamed.
class SaveStorageWrapper : public BSStorage
{
public:
    explicit SaveStorageWrapper(BGSSaveLoadFile& a_file);  // compared: 0x63a310
    ~SaveStorageWrapper() override;
    std::uint32_t GetSize() const override;
    std::uint32_t Write(std::size_t a_numBytes, const std::uint8_t* a_bytes) override;

    BGSSaveLoadFile& file;        // 20
    std::uint32_t startPosition;  // 28
};
static_assert(offsetof(SaveStorageWrapper, startPosition) == 0x28, "startPosition offset");
