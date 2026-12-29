// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and sibling names through the included headers).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared again because the merged BGSLoadFormBuffer.h names the block and the record of the form by offset only
// GetVersion, bufferPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged BGSLoadGameBuffer.h
// ScrapBuffer_637750, Grow, bytes, heap, size: GUESS(low) STANDIN; declared again because the merged unmapped/support/ScrapBuffer_637750.h defines MemoryManager a second time beside the included header
// Function637590, block, blockSize, formData, a_file, a_size, kMemContext637590: GUESS(low)
// Win32FileType: from BGSSaveLoadInitialData_6206b0.h; BGSLoadFormData_637490: from BGSLoadFormData_637490.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/saveload/BGSLoadFormData_637490.h"
#include "skyrim_shared/saveload/BGSSaveLoadInitialData_6206b0.h"

// The memory context the data of loaded forms is allocated in.
constexpr std::uint32_t kMemContext637590 = 0x5B;

// A block of the running thread's scrap heap.
class ScrapBuffer_637750
{
public:
    void Grow(std::uint32_t a_size);  // callee at 0x637750

    void*         bytes;  // 00
    ScrapHeap*    heap;   // 08
    std::uint32_t size;   // 10
};
static_assert(sizeof(ScrapBuffer_637750) == 0x18, "ScrapBuffer_637750 size");

// The buffer the data of one saved form is loaded into. The members up to 0x28 belong to its base, BGSLoadGameBuffer; they are written here
// because the merged BGSLoadGameBuffer.h has the block as unnamed words.
class BGSLoadFormBuffer
{
public:
    virtual ~BGSLoadFormBuffer();       // 00
    virtual std::uint8_t GetVersion();  // 01, 0x637a90

    void Function637590(Win32FileType* a_file);  // compared: 0x637590

    ScrapBuffer_637750     block;           // 08
    std::uint32_t          blockSize;       // 20, how many bytes the form's data takes once unpacked
    std::uint32_t          bufferPosition;  // 24
    BGSLoadFormData_637490 formData;        // 28
};
static_assert(offsetof(BGSLoadFormBuffer, blockSize) == 0x20, "BGSLoadFormBuffer::blockSize offset");
static_assert(offsetof(BGSLoadFormBuffer, formData) == 0x28, "BGSLoadFormBuffer::formData offset");
static_assert(sizeof(BGSLoadFormBuffer) == 0x50, "BGSLoadFormBuffer size");
