// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; CrashLogger PDB name for the base cleanup).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieView, GFxMovieView::Ownerd41380, Interfaced41380, SlotNN, g_globalHeap3275ae0, unk08, unk0C: GUESS(low) STANDIN; real owner and second base unknown, the table stored at 0x10 has no RTTI
// GRefCountImplCore: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

class GMemoryHeap
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0a();
    virtual void Slot0b();
    virtual void Free(void* block);
};

extern GMemoryHeap* g_globalHeap3275ae0;

// A counted base object; its destructor is out of line.
class GRefCountImplCore
{
public:
    GRefCountImplCore();
    virtual ~GRefCountImplCore();

    int unk08;
    int unk0C;
};

// A second base at 0x10 that only carries a table pointer.
class Interfaced41380
{
public:
    virtual ~Interfaced41380() {}
};

// Holder named after the unit's file only; the real GFxMovieView is not modelled here, and the
// compared destructor's owner is unknown.
class GFxMovieView
{
public:
    // Stand-in for the unnamed owner: a counted base object followed by a second, table-only base.
    // Allocated from the global heap, so a plain delete returns the block there.
    class Ownerd41380 : public GRefCountImplCore, public Interfaced41380
    {
    public:
        Ownerd41380();

        static void operator delete(void* block)
        {
            g_globalHeap3275ae0->Free(block);
        }
    };
};
static_assert(sizeof(GFxMovieView::Ownerd41380) == 0x18, "stand-in size is the sized-delete argument");
