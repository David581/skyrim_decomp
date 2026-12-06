// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the allocator form follows the merged unit BSFogProperty_155c1a0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFadeNode, NiNode, NiObject: EXE_RTTI
// CreateClone, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CopyChildTransformsAndCollision, unk128, unk12C: CRASHLOGGER_PDB(59818@2026.10.24)
// InitFadeNodeMembers, Function14e7f80, CopyFadeMembers, initialCapacity, clone, cloning, source, avFlags, kCloneClearedFlags, fadeKind, upperBits, gap008, gapF8, gap130, gap154: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/MemoryManager.h"

class NiCloningProcess;

class NiObject
{
public:
    virtual ~NiObject();
};

class NiNode : public NiObject
{
public:
    NiNode(std::uint16_t initialCapacity);
    ~NiNode() override;

    void CopyChildTransformsAndCollision(NiNode* clone, NiCloningProcess& cloning);
    void Function14e7f80(NiNode* node);

    std::uint8_t  gap008[0xEC];
    // F4: object flags
    std::uint32_t avFlags;
    std::uint8_t  gapF8[0x30];
};
static_assert(0x128 == sizeof(NiNode), "node size");

class BSFadeNode : public NiNode
{
public:
    // object flags a clone does not inherit
    static constexpr std::uint32_t kCloneClearedFlags = 0x2C000;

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

    NiObject* CreateClone(NiCloningProcess& cloning);

    // the fade members a clone takes over from its source
    void CopyFadeMembers(BSFadeNode* clone, NiCloningProcess& cloning)
    {
        CopyChildTransformsAndCollision(clone, cloning);
        clone->avFlags &= ~kCloneClearedFlags;
        clone->unk128 = unk128;
        clone->unk12C = unk12C;
        clone->fadeKind = fadeKind;
        clone->Function14e7f80(clone);
    }

    // 128
    float        unk128;
    float        unk12C;
    std::uint8_t gap130[0x23];
    // 153
    std::uint8_t fadeKind : 4;
    std::uint8_t upperBits : 4;
    std::uint8_t gap154[0x4];

private:
    void InitFadeNodeMembers() noexcept;
};
static_assert(0x158 == sizeof(BSFadeNode), "fade node size");
