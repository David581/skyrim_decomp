// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiRefObject, bhkRagdollTemplateData: EXE_RTTI
// BSTArrayHeapAllocator, BSFixedString, BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayBase, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RagdollTemplateEntry109ccd0, templateName, entry, text, slots, slotCapacity, slotPad, used, partsA, partsB, gap08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiObject
{
public:
    NiObject();
    virtual ~NiObject();

    std::uint64_t gap08;
};

class BSFixedString
{
public:
    BSFixedString() : entry(nullptr) {}
    ~BSFixedString();

    void Copy(const char* text);

    const char* entry;
};

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();

    void*         slots;
    std::uint32_t slotCapacity;
    std::uint32_t slotPad;
};

class BSTArrayBase
{
public:
    BSTArrayBase();

    std::uint32_t used;
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray();
};

struct RagdollTemplateEntry109ccd0;

class bhkRagdollTemplateData : public NiObject
{
public:
    explicit bhkRagdollTemplateData(const char* templateName);
    ~bhkRagdollTemplateData() override;

    // 10
    BSFixedString                              name;
    // 18
    BSTArray<RagdollTemplateEntry109ccd0*>     partsA;
    // 30
    BSTArray<RagdollTemplateEntry109ccd0*>     partsB;
};
static_assert(0x30 == offsetof(bhkRagdollTemplateData, partsB), "second array");
