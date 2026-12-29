// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; Fallout 4 symbol layout hint; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkOArchive_ab7840: EXE_RTTI; the class is hkOArchive
// m_writer, m_byteSwap: SYMBOLS(fo4-pdb); the offsets are the ones the constructor writes
// ArrayStreamWriter_aaf460: CRASHLOGGER_PDB(59818@2026.10.24); hkArrayStreamWriter there, from the name of its constructor
// ArrayOwnership, kBorrowArray, ArrayStreamWriter_aaf460::array, ArrayStreamWriter_aaf460::offset, ArrayStreamWriter_aaf460::ownership, a_array, a_ownership, a_size, a_byteSwap: GUESS(low); the members as in the merged hkArrayStreamWriter_aaf460.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkReferencedObjectInlineView.h"

enum ArrayOwnership
{
    kBorrowArray = 1,
};

// A writer that appends to an array of bytes. It is made on the thread's heap and remembers its block size.
class ArrayStreamWriter_aaf460 : public hkReferencedObjectInlineView
{
public:
    ArrayStreamWriter_aaf460(hkArray<char>* a_array, ArrayOwnership a_ownership);  // callee at 0xaaf460

    static void* operator new(std::size_t a_size)
    {
        auto* object = static_cast<ArrayStreamWriter_aaf460*>(AllocateBlock(a_size));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }

    hkArray<char>* array;      // 10
    std::int32_t   offset;     // 18
    ArrayOwnership ownership;  // 1C
};
static_assert(sizeof(ArrayStreamWriter_aaf460) == 0x20, "the size asked for before the constructor runs");

// The merged hkOArchive views have no constructor.
class hkOArchive_ab7840 : public hkReferencedObjectInlineView
{
public:
    hkOArchive_ab7840(hkArray<char>* a_array, bool a_byteSwap);  // compared: 0xab7840

    ArrayStreamWriter_aaf460* m_writer;    // 10
    bool                      m_byteSwap;  // 18
};
static_assert(offsetof(hkOArchive_ab7840, m_byteSwap) == 0x18, "the flag the constructor stores first");
static_assert(sizeof(hkOArchive_ab7840) == 0x20, "the size the deleting destructor passes to the delete");
