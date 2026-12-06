// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSLoadGameBuffer: EXE_RTTI
// Win32FileType: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BGSLoadGameBuffer::FillFromSaveFile, BGSLoadGameBuffer::storage, LoadBufferStorage6378a0, LoadBufferStorage6378a0::Reallocate, LoadBufferStorage6378a0::SetSize, LoadBufferStorage6378a0::unk08, LoadBufferStorage6378a0::unk10, LoadBufferStorage6378a0::unk14, LoadBufferStorage6378a0::size, LoadBufferStorage6378a0::bytes, LoadBufferStorage6378a0::readPosition, Win32FileType::Function614170, Win32FileType::ReadBlock, Win32FileType::position, Win32FileType::readCallback, Win32FileType::unknown00, Win32FileType::unknown0c, newSize, destination, byteCount, read, result, saveFile: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class Win32FileType
{
public:
    std::uint32_t Function614170(void* destination, std::uint32_t byteCount);

    // Reads through the file's callback and moves the position past what was read.
    std::uint32_t ReadBlock(void* destination, std::uint32_t byteCount)
    {
        std::uint32_t read = 1;
        std::uint32_t result = readCallback(this, destination, byteCount, &read, 1);
        position += result;
        return result;
    }

    void*         unknown00;
    std::uint32_t position;
    std::uint32_t unknown0c;
    std::uint32_t (*readCallback)(Win32FileType*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);
};

struct LoadBufferStorage6378a0
{
    void Reallocate(std::uint32_t newSize);

    void SetSize(std::uint32_t newSize)
    {
        size = newSize;
        Reallocate(newSize);
    }

    void*         bytes;
    std::uint64_t unk08;
    std::uint32_t unk10;
    std::uint32_t unk14;
    std::uint32_t size;
    std::uint32_t readPosition;
};

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();

    void FillFromSaveFile(Win32FileType* saveFile);

    LoadBufferStorage6378a0 storage;
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "load buffer is forty bytes");
