// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BookMenu, IMenu, FxDelegateHandler, GRefCountImplCore: EXE_RTTI
// BookMenu::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name only
// GMemoryHeap, Slot01 to Slot0B, gGlobalHeap, BookMenuBytes, refCount: GUESS(low)
// The base chain between GRefCountImplCore and IMenu is folded into the two stand-in classes below.
#pragma once

#include <cstddef>
#include <cstdint>

void operator delete(void*, std::size_t) noexcept;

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
    virtual void Free(void* a_ptr);  // 0C
};

extern GMemoryHeap* gGlobalHeap;

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();

    static void operator delete(void* a_ptr)
    {
        gGlobalHeap->Free(a_ptr);
    }

    std::int32_t refCount;  // 08
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

class IMenu : public GRefCountImplCore
{
public:
    ~IMenu() override;
};

class BookMenu : public IMenu
{
public:
    BookMenu();
    ~BookMenu() override;  // compared: deleting form at 0x908a10

    std::uint8_t BookMenuBytes[0x98];
};
static_assert(sizeof(BookMenu) == 0xA8, "BookMenu size");
