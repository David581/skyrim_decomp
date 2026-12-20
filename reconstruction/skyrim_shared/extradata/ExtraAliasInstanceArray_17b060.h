// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraAliasInstanceArray, BSExtraData, BSTArray, BSTArrayHeapAllocator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase, BSReadWriteLock, BGSRefAliasInstanceData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraAliasInstanceArray::ExtraAliasInstanceArray: CRASHLOGGER_PDB(59818@2026.10.24); ExtraAliasInstanceArray::ctor
// BSExtraData::next, ExtraAliasInstanceArray::aliases, ExtraAliasInstanceArray::lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BGSRefAliasInstanceData;

class BSExtraData
{
public:
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();  // external

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // external
    ~BSTArrayHeapAllocator();  // external

    std::uint8_t unknown00[0x10];  // 00
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    BSTArrayBase();  // external

    std::uint8_t unknown00[0x08];  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x08, "BSTArrayBase size");

template <class T>
class BSTArray :
    public BSTArrayHeapAllocator,
    public BSTArrayBase
{
public:
    BSTArray() :
        BSTArrayHeapAllocator(),
        BSTArrayBase()
    {
    }
    ~BSTArray();  // external
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class BSReadWriteLock
{
public:
    BSReadWriteLock();  // external

    std::uint8_t unknown00[0x08];  // 00
};
static_assert(sizeof(BSReadWriteLock) == 0x08, "BSReadWriteLock size");

class ExtraAliasInstanceArray : public BSExtraData
{
public:
    ExtraAliasInstanceArray();           // compared: 0x17b060
    ~ExtraAliasInstanceArray() override; // external

    BSTArray<BGSRefAliasInstanceData*> aliases;  // 10
    BSReadWriteLock                    lock;     // 28
};
static_assert(offsetof(ExtraAliasInstanceArray, aliases) == 0x10, "aliases offset");
static_assert(offsetof(ExtraAliasInstanceArray, lock) == 0x28, "lock offset");
static_assert(sizeof(ExtraAliasInstanceArray) == 0x30, "ExtraAliasInstanceArray size");
