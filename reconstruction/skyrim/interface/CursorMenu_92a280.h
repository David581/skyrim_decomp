// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CursorMenu, IMenu, GRefCountImplCore, MenuEventHandler, BSIntrusiveRefCounted: EXE_RTTI
// CursorMenu::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// Free, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap, Slot01 to Slot0B, g_globalHeap3275ae0, refCount, unk10, unk0C: GUESS(low)
// The base chain between GRefCountImplCore and IMenu is folded into the stand-in classes below.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

void operator delete(void* block, std::size_t size) noexcept;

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
    // 0C
    virtual void Free(void* block);
};

extern GMemoryHeap* g_globalHeap3275ae0;

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();

    static void operator delete(void* block)
    {
        g_globalHeap3275ae0->Free(block);
    }

    // 08
    std::int32_t refCount;
};

class IMenu : public GRefCountImplCore
{
public:
    ~IMenu() override;

    // 10
    std::uint8_t unk10[0x20];
};
static_assert(0x30 == sizeof(IMenu), "the menu base takes 0x30 bytes");

struct BSIntrusiveRefCounted
{
    // 00
    // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) declares BSIntrusiveRefCounted::_refCount volatile; the merged bscore/BSIntrusiveRefCountedLayout.h keeps it
    volatile std::uint32_t _refCount;
};

class MenuEventHandler : public BSIntrusiveRefCounted
{
public:
    virtual ~MenuEventHandler() {}

    // 0C
    std::uint32_t unk0C;
};

class CursorMenu : public IMenu, public MenuEventHandler
{
public:
    CursorMenu();
};
static_assert(0x40 == sizeof(CursorMenu), "the cursor menu takes 0x40 bytes");
