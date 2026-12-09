// Source exposure: mixed (community headers; sibling names; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original, from the pinned image listing; the child record layout follows the Fallout 4 PDB
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuedFile, QueuedFile::GetAllChildrenFinished, QueuedFile::children: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedFile: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial copy holding only the child record pointer
// QueuedChildren, QueuedChildren::iNumChildrenFinished, QueuedChildren::pChildrenA: SYMBOLS(fo4-pdb)
// QueuedChildren: STANDIN SYMBOLS(fo4-pdb)
// BSTSmallArray, BSTSmallArrayHeapAllocator, BSTArrayBase, BSTArrayBase::size, BSTArrayBase::_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmallArray, BSTSmallArrayHeapAllocator, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); non-template copies holding only the size behind the allocator
// QueuedFile: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); not taken from it; the same sibling header src/bsmain/queuedfiles.h also declares QueuedChildren and GetAllChildrenFinished, which the label checker does not resolve
// QueuedFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// QueuedFile::unk00, QueuedChildren::unk04, BSTSmallArrayHeapAllocator::unk00, record, childCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSTSmallArrayHeapAllocator
{
    std::uint8_t unk00[0x30];  // 00 (capacity and storage)
};

struct BSTArrayBase
{
    // Returns the element count.
    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
};

struct BSTSmallArray : public BSTSmallArrayHeapAllocator, public BSTArrayBase
{
};
static_assert(sizeof(BSTSmallArrayHeapAllocator) == 0x30, "BSTSmallArrayHeapAllocator size");

struct QueuedChildren
{
    // volatile: the Fallout 4 PDB declares QueuedChildren::iNumChildrenFinished as volatile unsigned int
    volatile std::uint32_t iNumChildrenFinished;  // 00
    std::uint32_t unk04;                          // 04
    BSTSmallArray pChildrenA;                     // 08
};
static_assert(offsetof(QueuedChildren, pChildrenA) == 0x08, "QueuedChildren::pChildrenA offset");

class QueuedFile
{
public:
    bool GetAllChildrenFinished() const;

    std::uint8_t unk00[0x28];  // 00 (base and members before the child record)
    QueuedChildren* children;  // 28
};
static_assert(offsetof(QueuedFile, children) == 0x28, "QueuedFile::children offset");
