// Source exposure: mixed (the pinned image listing; CrashLogger PDB name for the base cleanup).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// GFxMovieView, Destroyd41380, GFxMovieViewHeap, Free, SlotNN, g_heapSlot3275ae0, g_vftable1a2a6e0, GRefCountCleanup, DeallocateSized, core, vftable, unk00, unk08: GUESS(low) STANDIN; real owner unknown, the stored table has no RTTI
// GRefCountImplCore: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

struct GFxMovieViewHeap
{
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

extern "C" GFxMovieViewHeap* g_heapSlot3275ae0;
extern "C" void* const g_vftable1a2a6e0[];
extern "C" void GRefCountCleanup(void* object);
extern "C" void DeallocateSized(void* object, unsigned long long byteCount);

// Stand-in for the unnamed owner: a counted base object followed by one table pointer.
class GFxMovieView
{
public:
    // The deleting destructor; the real class and its table slot are unknown.
    static GFxMovieView* Destroyd41380(GFxMovieView* object, unsigned int flags);

    unsigned long long unk00;
    int                unk08;
    int                unk0C;
    void* const*       vftable;
};
static_assert(sizeof(GFxMovieView) == 0x18, "stand-in size is the sized-delete argument");
