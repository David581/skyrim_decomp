// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSValueNode, BSNiNode, NiNode, NiAVObject, NiObjectNET, NiObject, NiRefObject: EXE_RTTI
// BSNiNode::BSNiNode, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSValueNode::CreateObject, MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, InitNiMemoryManager, refCount, unk0C, unk10, valueParsed, attachedSystem: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void* Allocate(std::uint32_t byteCount, std::int32_t alignment, bool alignmentRequired);
};
// The engine memory manager and its once-init state; each unit declares only the members it uses.
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;
void InitNiMemoryManager(MemoryManager* manager, std::uint32_t* state);

class NiRefObject
{
public:
    virtual ~NiRefObject();

    // Gamebryo objects come from the engine's heap rather than the C runtime's.
    static void* operator new(std::size_t byteCount)
    {
        if (g_memoryManagerState369ac98 != 2) {
            InitNiMemoryManager(&g_memoryManager369a810, &g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(byteCount), 0, false);
    }

    // 08
    std::uint32_t refCount;
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
};

class NiObjectNET : public NiObject
{
};

class NiAVObject : public NiObjectNET
{
};

class NiNode : public NiAVObject
{
};

class BSNiNode : public NiNode
{
public:
    BSNiNode();

    // 10
    std::uint8_t unk10[0x118];
};
static_assert(0x128 == sizeof(BSNiNode), "the value node's own members start here");

class BSValueNode : public BSNiNode
{
public:
    BSValueNode()
    {
        attachedSystem = nullptr;
        value = 0;
        valueParsed = false;
    }
    ~BSValueNode() override;

    // Builds an empty value node for the stream loader.
    static NiObject* CreateObject();

    // 128
    bool valueParsed;
    // 12C
    std::int32_t value;
    // 130
    void* attachedSystem;
};
static_assert(0x138 == sizeof(BSValueNode), "the allocation size the factory requests");
