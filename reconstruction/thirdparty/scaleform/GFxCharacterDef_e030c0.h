// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxCharacterDef, GFxCharacterDef::CreateCharacter, GFxResourceID, GMemoryHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap::AllocAutoHeap, GFxCharacter, GFxCharacterDef::resourceId: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GAllocInfo, statId, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, g_globalHeap3275ae0, GFxGenericCharacter, GFxASCharacter, GFxMovieDefImpl, kGenericCharacterStat, value, owner, bytes, info, ownerObject, characterDef, parent, binding, storage, unk00, unk1C: GUESS(low)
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

class GFxCharacter
{
};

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

    std::uint8_t storage[0xA0];
};

class GFxCharacterDef
{
public:
    virtual GFxCharacter* CreateCharacter(GFxASCharacter* parent, GFxResourceID resourceId, GFxMovieDefImpl* binding);  // compared: 0xe030c0

    std::uint8_t  unk00[0x10];
    // 18
    GFxResourceID resourceId;
    std::uint32_t unk1C;
};
