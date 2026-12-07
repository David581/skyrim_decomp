// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the allocator form follows the merged unit BSFogProperty_155c1a0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFadeNode: EXE_RTTI
// BSFadeNode::Create, BSFadeNode::BSFadeNode: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitFadeNodeMembers, initialCapacity, unknown008, unknown128: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/MemoryManager.h"

class NiNode
{
public:
    NiNode(std::uint16_t initialCapacity);
    virtual ~NiNode();

private:
    std::uint8_t unknown008[0x120];
};

class BSFadeNode : public NiNode
{
public:
    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    BSFadeNode() :
        NiNode(0)
    {
        InitFadeNodeMembers();
    }

    ~BSFadeNode() override;

    static BSFadeNode* Create();

private:
    void InitFadeNodeMembers() noexcept;

    std::uint8_t unknown128[0x30];
};
static_assert(0x158 == sizeof(BSFadeNode), "the factory allocates 0x158 bytes");
