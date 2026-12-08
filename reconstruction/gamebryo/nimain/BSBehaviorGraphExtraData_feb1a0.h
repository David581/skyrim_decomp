// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBehaviorGraphExtraData, NiExtraData, NiObject, NiRefObject: EXE_RTTI
// BSFixedString, NiExtraData::SetName, NiExtraData::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, InitMemoryManager: GUESS(low); the engine heap and its once-init guard
// BSBehaviorGraphExtraData::CreateObject, unk18, unk20, unk08, g_fixedString331d820: GUESS(low)
// _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void* Allocate(std::uint32_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};
// The engine memory manager and its once-init state; each unit declares only the members it uses.
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t  g_memoryManagerState369ac98;
void InitMemoryManager(MemoryManager* a_manager, std::uint32_t* a_guard);

class BSFixedString
{
public:
    const char* _data;
};

class NiRefObject
{
public:
    virtual ~NiRefObject();

    // 08
    std::uint8_t unk08[0x8];
};

class NiObject : public NiRefObject
{
};

class NiExtraData : public NiObject
{
public:
    NiExtraData();
    ~NiExtraData() override;

    void SetName(const BSFixedString& a_name);

    // 10
    BSFixedString name;
};

// The fixed string every new record is given as its name.
extern BSFixedString g_fixedString331d820;

class BSBehaviorGraphExtraData : public NiExtraData
{
public:
    static void* operator new(std::size_t size)
    {
        if (g_memoryManagerState369ac98 != 2) {
            InitMemoryManager(&g_memoryManager369a810, &g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(size), 0, false);
    }

    BSBehaviorGraphExtraData() :
        unk18(nullptr)
    {
    }
    ~BSBehaviorGraphExtraData() override;

    static NiObject* CreateObject();

    // 18
    void* unk18;
    // 20
    std::uint64_t unk20;
};
static_assert(sizeof(BSBehaviorGraphExtraData) == 0x28, "the factory allocates 0x28 bytes");
