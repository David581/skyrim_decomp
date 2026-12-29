// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142920000_b_o2.cpp:973
// BSGameDataSystemUtility: EXE_RTTI
// BSGameDataSystemUtility::BSGameDataSystemUtility, cGameDataDir, cModsStagingDirectory, cTempDownloadDirectory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, unk04, unk08, unk09, unk0A, unk0C, unk430, unk438, unk440, unk448, unk450, unk660, unk678, unk680, unk698, unk6B0, unk6B8, unk6D0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class BSGameDataSystemUtility
{
public:
    BSGameDataSystemUtility();  // compared: 0x159a430
    virtual ~BSGameDataSystemUtility();

    bool            unk08;                        // 008
    bool            unk09;                        // 009
    bool            unk0A;                        // 00A
    std::uint32_t   unk0C;                        // 00C
    char            cGameDataDir[0x420];          // 010
    std::uint64_t   unk430;                       // 430
    std::uint32_t   unk438;                       // 438
    std::uint64_t   unk440;                       // 440
    std::uint64_t   unk448;                       // 448
    std::uint32_t   unk450;                       // 450
    char            cModsStagingDirectory[260];   // 454
    char            cTempDownloadDirectory[260];  // 558
    BSTArray<void*> unk660;                       // 660
    bool            unk678;                       // 678
    BSTArray<void*> unk680;                       // 680
    BSTArray<void*> unk698;                       // 698
    std::uint64_t   unk6B0;                       // 6B0
    BSTArray<void*> unk6B8;                       // 6B8
    std::uint64_t   unk6D0;                       // 6D0
};
static_assert(offsetof(BSGameDataSystemUtility, cModsStagingDirectory) == 0x454, "BSGameDataSystemUtility::cModsStagingDirectory offset");
static_assert(offsetof(BSGameDataSystemUtility, unk660) == 0x660, "BSGameDataSystemUtility::unk660 offset");
static_assert(sizeof(BSGameDataSystemUtility) == 0x6D8, "BSGameDataSystemUtility size");
