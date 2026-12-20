// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSIntrusiveRefCounted, BSStorage, BSSystemFile, BSSystemFileStorage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSSystemFileStorage::Init, swapBytes, buffer, bWriteToBuffer, unk30, unk31, goodForRead: CRASHLOGGER_PDB(59818@2026.10.24)
// Note: CrashLogger PDB labels 0xec3260 as Init, but the pinned image body is the constructor.
// WriteBuffer, refCount, unknown0D, file, flags, unknown04, handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct WriteBuffer;

struct BSIntrusiveRefCounted
{
    BSIntrusiveRefCounted()
        : refCount(0)
    {
    }

    std::uint32_t refCount;  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

class BSStorage : public BSIntrusiveRefCounted
{
public:
    BSStorage()
        : swapBytes(false)
        , buffer(nullptr)
        , bWriteToBuffer(false)
    {
    }

    virtual ~BSStorage();  // external: 0xec1680

    bool swapBytes;             // 0C
    std::uint8_t unknown0D[3];  // 0D
    WriteBuffer* buffer;        // 10
    bool bWriteToBuffer;        // 18
};
static_assert(sizeof(BSStorage) == 0x20, "BSStorage size");

class BSSystemFile
{
public:
    BSSystemFile(const char* a_path, std::uint32_t a_mode, bool a_flag, bool a_create, std::uint64_t a_unk5);  // external: 0xebfd70

    std::uint32_t flags;      // 00
    std::uint32_t unknown04;  // 04
    void* handle;             // 08
};
static_assert(sizeof(BSSystemFile) == 0x10, "BSSystemFile size");

class BSSystemFileStorage : public BSStorage
{
public:
    BSSystemFileStorage(const char* a_path, std::uint32_t a_mode, bool a_flag);  // compared: 0xec3260

    BSSystemFile file;  // 20
    bool unk30;         // 30
    bool unk31;         // 31
    bool goodForRead;   // 32
};
static_assert(sizeof(BSSystemFileStorage) == 0x38, "BSSystemFileStorage size");
