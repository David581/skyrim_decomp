// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSIntrusiveRefCounted, BSTArray, BSTArrayBase, BSTArrayBase::BSTArrayBase, BSFixedString, BSFixedString::data, procedureTree, templateParent, version, alwaysRecheckConditions, pad3B, pad3C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPackageDataNameMap: CRASHLOGGER_PDB(59818@2026.10.24)
// NameMapData, nameMap, pad04, _refCount, _size, _data, _capacity, name, uid, isPublic, pad0A, pad0B, pad0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator, BSTArrayHeapAllocator::BSTArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// padding0C, pad14: GUESS(low)
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    const char* data;  // 00
};

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t padding0C;  // 0C
};

class BSTArrayBase
{
public:
    BSTArrayBase();

    std::uint32_t _size;  // 00
    std::uint32_t pad14;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};

class BSIntrusiveRefCounted
{
public:
    BSIntrusiveRefCounted() : _refCount(0) {}

    volatile std::uint32_t _refCount;  // 00
};

struct BGSPackageDataNameMap : public BSIntrusiveRefCounted
{
    struct NameMapData
    {
        BSFixedString name;      // 00
        std::int8_t   uid;       // 08
        bool          isPublic;  // 09
        std::uint8_t  pad0A;     // 0A
        std::uint8_t  pad0B;     // 0B
        std::uint32_t pad0C;     // 0C
    };

    BGSPackageDataNameMap();

    std::uint32_t         pad04;    // 04
    BSTArray<NameMapData> nameMap;  // 08
};
static_assert(sizeof(BGSPackageDataNameMap) == 0x20, "BGSPackageDataNameMap size");
