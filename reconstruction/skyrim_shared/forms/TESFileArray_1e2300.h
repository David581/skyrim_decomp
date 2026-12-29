// Source exposure: mixed (sibling sources; the pinned image listing; the sources of the included headers: community declarations, CrashLogger PDB names and sibling symbol names).
// Code origin: adapted from the cited sibling bodies; offsets and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_0_f4.cpp:46 (the class and Remove)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_0_o2.cpp:736 (the constructor)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140151180.cpp:28 (BSStaticArray and its members)
// Adapted bodies: FileScratch::FileScratch and TESFileArray::TESFileArray, from the first two cited files (CC0-1.0)
// TESFileArray, TESFile, BSStaticArray, SetSize, FileScratch, Remove, GetOrCreate, elements, size: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AllocateElements, g_fileArrays21a37e8, a_files, a_count, a_size: GUESS(low); as in the merged skyrim_shared/forms/TESFileArray_1e29b0.h
// newSize, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_added, a_file: GUESS(low)
// AutoScrapBuffer, QPtr, kScratchAlignment: from bscore/AutoScrapBuffer_117f070.h; MemoryManager: from bscore/MemoryManager.h; BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_3aa130.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSTArray_3aa130.h"
#include "bscore/MemoryManager.h"

class TESFile;

// An array whose size is fixed when it is built.
template <class T>
class BSStaticArray
{
public:
    BSStaticArray() : elements(nullptr), size(0) {}
    ~BSStaticArray();  // external: 0x1e2c50, gives the elements back

    // Makes room for the elements, or leaves the array empty when the size is zero.
    void AllocateElements();  // external: 0x1e2d10

    // Gives an empty array its size; a size of zero leaves it empty.
    void SetSize(std::uint32_t a_count)
    {
        if (a_count != 0) {
            size = a_count;
            AllocateElements();
        }
    }

    T*            elements;  // 00
    std::uint32_t size;      // 08
};

// A list of files that stands in a scratch block.
struct FileScratch : AutoScrapBuffer
{
    explicit FileScratch(std::uint32_t a_count) :
        AutoScrapBuffer(sizeof(TESFile*) * a_count, kScratchAlignment), size(a_count), elements(static_cast<TESFile**>(QPtr()))
    {
    }

    std::uint32_t size;      // 08
    TESFile**     elements;  // 10
};
static_assert(sizeof(FileScratch) == 0x18, "FileScratch size");

// The files that changed one form; equal lists are shared.
class TESFileArray : public BSStaticArray<TESFile*>
{
public:
    // Copies the list and adds one file at the end; without a file the last one is left out.
    TESFileArray(const BSStaticArray<TESFile*>& a_files, TESFile* a_added)
    {
        std::uint32_t newSize = a_files.size + (a_added ? 1 : -1);
        SetSize(newSize);
        std::uint32_t i = 0;
        for (; i < a_files.size && i < newSize; ++i) {
            elements[i] = a_files.elements[i];
        }
        if (a_added) {
            elements[i] = a_added;
        }
    }

    static const TESFileArray* GetOrCreate(TESFile* const* a_files, std::uint32_t a_count);  // external: 0x1e29b0

    // Returns the shared list that has the files of this one without a_file; this list when it does not have the file.
    const TESFileArray* Remove(TESFile* a_file) const;  // compared: 0x1e2300

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(TESFileArray) == 0x10, "TESFileArray size");

// Every list that was built so far.
extern BSTArray<const TESFileArray*, BSTArrayHeapAllocator> g_fileArrays21a37e8;  // external: 0x21a37e8
