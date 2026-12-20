// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// MemoryHeap::DumpMemoryLeaks: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryHeap, HeapLock, HeapLock::Locker: STANDIN GUESS(low)
// Slot00 through Slot32: GUESS(low)
// g_lockEnter, g_lockLeave: GUESS(low)
// unk08, lock98, DoLock, Unlock: GUESS(low)
// Adapted bodies: none known. The origin check reports the Locker::~Locker body of the header as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:14 (MIT) and the same body in its powerof3/CommonLibSSE fork; that file was not opened while drafting, nothing was adapted from it, and the one-line body was written from the pinned image listing.
#pragma once

#include <cstddef>
#include <cstdint>

// Import slots for the heap lock enter and leave calls (names unknown).
extern void (*g_lockEnter)(void* a_lock);
extern void (*g_lockLeave)(void* a_lock);

// Stand-in for the heap lock; the lock state is opaque to this unit.
struct HeapLock {
    void DoLock() { g_lockEnter(this); }
    void Unlock() { g_lockLeave(this); }

    // Holds the lock for the lifetime of the scope.
    class Locker {
    public:
        explicit Locker(HeapLock* a_lock) : lock(a_lock) { lock->DoLock(); }
        ~Locker() { lock->Unlock(); }

    private:
        HeapLock* lock;
    };

    std::uint8_t unk00[0x8];
};

class MemoryHeap {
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
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual bool Slot32();

    bool DumpMemoryLeaks();  // compared: 0xcf8f60

    std::uint8_t unk08[0x90];
    HeapLock lock98;
};
