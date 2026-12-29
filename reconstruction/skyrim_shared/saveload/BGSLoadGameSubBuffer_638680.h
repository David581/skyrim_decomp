// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names and layouts; the sources of the included headers).
// Code origin: declarations and helper bodies follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d077f0.cpp:135
// Adapted bodies: BSFree, BGSSaveLoadBuffer::Free, BGSSaveLoadScrapBuffer::BGSSaveLoadScrapBuffer, BGSSaveLoadScrapBuffer::AllocateBuffer, BGSSaveLoadScrapBuffer::CopyFrom, DataPtr::operator[], from the cited file (CC0-1.0)
// BSFree, BGSSaveLoadBuffer::Free, BGSSaveLoadScrapBuffer, AllocateBuffer, CopyFrom, SetBuffer, DataPtr, CreateLoadFormData, LoadVariableSizedValueFromBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, BGSLoadGameSubBuffer, BGSSaveLoadBuffer, BGSSaveLoadBuffer::buffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer, BGSLoadFormBuffer, BGSLoadFormData, GetVersion, formID, uncompressedSize, form, changeFlags, oldChangeFlags, flags, version: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameSubBuffer::buffer, BGSLoadFormData::size, bufferPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// CopyMemory10c240: GUESS(low); the name the merged skyrim_shared/forms/TESLeveledList_1e97f0.h gives this callee
// formInfo, BGSSaveLoadScrapBuffer::scrapHeap, DataPtr::bytes, BGSSaveLoadScrapBuffer::size, bufferSize, unk24, kSaveLoadContext: GUESS(low)
// MemoryContextScope, MemoryManager, ScrapHeap, ThreadScrapBlock, GetThreadScrapHeap: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryContextScope.h"
#include "bscore/ThreadScrapBlock_3280e0.h"

class TESForm;

// The allocation context for saving and loading.
constexpr std::uint32_t kSaveLoadContext = 0x5B;

void CopyMemory10c240(void* a_destination, std::size_t a_destinationSize, const void* a_source, std::size_t a_count);  // callee at 0x10c240

// Reads a number stored in one, two or four bytes and returns how many bytes it took.
std::uint32_t LoadVariableSizedValueFromBuffer(const std::uint8_t* a_buffer, std::uint32_t& a_value);  // callee at 0x614440

// Gives a block back to the general heap.
// noexcept: the unwind data of the image ends the program when one of the calls below throws
inline void BSFree(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Points to saved bytes.
class BGSSaveLoadBuffer
{
public:
    // Gives the bytes back.
    void Free()
    {
        BSFree(buffer);
        buffer = nullptr;
    }

    std::uint8_t* buffer;  // 00
};

// Bytes on the scrap heap of the running thread.
class BGSSaveLoadScrapBuffer
{
public:
    BGSSaveLoadScrapBuffer() : buffer(nullptr), scrapHeap(nullptr), size(0) {}

    // Takes room for a number of bytes from the scrap heap.
    void AllocateBuffer(std::size_t a_size)
    {
        const std::uint32_t newSize = static_cast<std::uint32_t>(a_size);
        if (newSize) {
            size = newSize;
            MemoryContextScope scope(kSaveLoadContext);
            scrapHeap = GetThreadScrapHeap(&MemoryManager::Instance(), 0);
            buffer = static_cast<std::uint8_t*>(scrapHeap->Allocate(a_size, 8));
        }
    }

    // Takes room for a number of bytes and fills it with a copy.
    void CopyFrom(const std::uint8_t* a_source, std::size_t a_size)
    {
        AllocateBuffer(a_size);
        CopyMemory10c240(buffer, a_size, a_source, a_size);
    }

    std::uint8_t* buffer;     // 00
    ScrapHeap*    scrapHeap;  // 08
    std::uint32_t size;       // 10
};
static_assert(sizeof(BGSSaveLoadScrapBuffer) == 0x18, "BGSSaveLoadScrapBuffer size");

// Reader over a loaded block of a save game.
class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();       // 00
    virtual std::uint8_t GetVersion();  // 01

    void SetBuffer(const BGSSaveLoadScrapBuffer& a_buffer, std::uint32_t a_size, std::uint32_t a_position);  // callee at 0x6379f0

    BGSSaveLoadScrapBuffer buffer;          // 08
    std::uint32_t          bufferSize;      // 20
    std::uint32_t          bufferPosition;  // 24
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");

// What a save game says about one form.
class BGSLoadFormData
{
public:
    std::uint32_t formID;            // 00
    std::uint32_t size;              // 04
    std::uint32_t uncompressedSize;  // 08
    TESForm*      form;              // 10
    std::uint32_t changeFlags;       // 18
    std::uint32_t oldChangeFlags;    // 1C
    std::uint16_t flags;             // 20
    std::uint8_t  formInfo;          // 22
    std::uint8_t  version;           // 23
};
static_assert(sizeof(BGSLoadFormData) == 0x28, "BGSLoadFormData size");

// Reader over the saved data of one form.
class BGSLoadFormBuffer : public BGSLoadGameBuffer, public BGSLoadFormData
{
public:
    std::uint8_t GetVersion() override;  // 01
};
static_assert(sizeof(BGSLoadFormBuffer) == 0x50, "BGSLoadFormBuffer size");

// The kept bytes of a form, read like an array.
struct DataPtr
{
    operator const std::uint8_t*() const { return bytes; }
    const std::uint8_t& operator[](std::uint32_t a_index) const { return bytes[a_index]; }

    const std::uint8_t* bytes;  // 00
};

// A part of a saved form that waits until its form can take it.
class BGSLoadGameSubBuffer
{
private:
    // Moves the kept bytes into a reader for the form.
    void CreateLoadFormData(BGSLoadFormBuffer& a_buffer, TESForm* a_form);  // compared: 0x638680

    BGSSaveLoadBuffer buffer;  // 00
};
