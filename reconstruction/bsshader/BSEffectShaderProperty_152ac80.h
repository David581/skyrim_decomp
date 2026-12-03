// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSEffectShaderProperty: EXE_RTTI
// BSTArrayHeapAllocator::BSTArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayHeapAllocator, BSTArrayBase, BSTArray, _data, _capacity, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::BSTArrayBase: GUESS(low); CrashLogger calls the callee at 0xce0970 Zero4Bytes
// BSEffectShaderProperty::EffectShaderEntry, EffectShaderEntry::entries, index18, value1C, flag20, BSTArrayHeapAllocator::~BSTArrayHeapAllocator, BSTArrayHeapAllocator::pad0C, BSTArrayBase::pad04, BSTArrayBase::~BSTArrayBase: GUESS(low); the task file places this function under BSEffectShaderProperty, but it constructs a plain record, modelled as a nested type
#pragma once

#include <cstdint>

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t pad0C;      // 0C
};

class BSTArrayBase
{
public:
    BSTArrayBase();
    ~BSTArrayBase() {}

    std::uint32_t _size;  // 00
    std::uint32_t pad04;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};

class BSEffectShaderProperty
{
public:
    struct EffectShaderEntry
    {
        EffectShaderEntry();  // compared: 0x152ac80

        BSTArray<void*> entries;  // 00
        std::uint32_t   index18;  // 18
        std::uint32_t   value1C;  // 1C
        bool            flag20;   // 20
    };
};
