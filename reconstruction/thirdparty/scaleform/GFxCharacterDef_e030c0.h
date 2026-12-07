// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxCharacterDef, GFxCharacterDef::CreateCharacter, GFxResourceID, GMemoryHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap::AllocAutoHeap, GFxCharacter, GFxCharacterDef::resourceId: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountBaseWeakSupport, GFxLogBase, GFxCharacter::resourceID, GFxCharacter::createdFrame, GFxCharacter::parentClip, GFxCharacter::unk70, GFxCharacter::unk78, GFxCharacter::unk80, GFxCharacter::unk88, GFxCharacter::unk8C, GFxCharacter::unk90, GFxCharacter::unk94, GFxCharacter::unk96: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountBaseWeakSupport::refCount, GRefCountBaseWeakSupport::weakProxy, GFxCharacter::unk24, GFxCharacter::unk38, GFxCharacter::unk58, unk98, GAllocInfo, statId, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, g_globalHeap3275ae0, GFxGenericCharacter, GFxASCharacter, GFxMovieDefImpl, kGenericCharacterStat, value, owner, bytes, info, ownerObject, characterDef, parent, binding, unk00, unk1C: GUESS(low)
// GFxSprite: EXE_RTTI
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct GAllocInfo
{
    explicit GAllocInfo(std::uint32_t stat) : statId(stat) {}

    std::uint32_t statId;
};

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    // slot 0x0E: allocates from the heap that owns ownerObject
    virtual void* AllocAutoHeap(const void* ownerObject, std::size_t bytes, const GAllocInfo* info);
};

extern GMemoryHeap* g_globalHeap3275ae0;

class GFxResourceID
{
public:
    GFxResourceID(const GFxResourceID& other) : value(other.value) {}

    std::uint32_t value;
};

class GFxASCharacter;
class GFxMovieDefImpl;
class GFxCharacterDef;
class GFxSprite;

class GRefCountBaseWeakSupport
{
public:
    virtual ~GRefCountBaseWeakSupport();

    // 08
    std::int32_t refCount;
    // 10
    void* weakProxy;
};

class GFxLogBase
{
public:
    virtual ~GFxLogBase();
};

class GFxCharacter : public GRefCountBaseWeakSupport, public GFxLogBase
{
public:
    // 20
    GFxResourceID resourceID;
    // 24
    std::uint32_t unk24;
    // 28
    std::int64_t createdFrame;
    // 30
    GFxSprite* parentClip;
    // 38
    std::uint8_t unk38[0x20];
    // 58
    std::uint8_t unk58[0x18];
    // 70
    std::uint64_t unk70;
    // 78
    std::uint64_t unk78;
    // 80
    std::uint64_t unk80;
    // 88
    std::uint32_t unk88;
    // 8C
    std::uint32_t unk8C;
    // 90
    std::uint32_t unk90;
    // 94
    std::uint16_t unk94;
    // 96
    std::uint16_t unk96;
};
static_assert(0x98 == sizeof(GFxCharacter), "the character base is 0x98 bytes");

// The plain character a definition without its own kind creates.
class GFxGenericCharacter : public GFxCharacter
{
public:
    static void* operator new(std::size_t bytes, const void* owner) noexcept
    {
        GAllocInfo info(kGenericCharacterStat);
        return g_globalHeap3275ae0->AllocAutoHeap(owner, bytes, &info);
    }
    static void operator delete(void*, const void*) noexcept {}

    GFxGenericCharacter(GFxCharacterDef* characterDef, GFxASCharacter* parent, GFxResourceID resourceId);

    static constexpr std::uint32_t kGenericCharacterStat = 0x142;

    // 98
    std::uint64_t unk98;
};
static_assert(0xA0 == sizeof(GFxGenericCharacter), "the generic character is 0xA0 bytes");

class GFxCharacterDef
{
public:
    virtual GFxCharacter* CreateCharacter(GFxASCharacter* parent, GFxResourceID resourceId, GFxMovieDefImpl* binding);  // compared: 0xe030c0

    std::uint8_t  unk00[0x10];
    // 18
    GFxResourceID resourceId;
    std::uint32_t unk1C;
};
