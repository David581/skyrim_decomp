// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatThreat, NiRefObject: EXE_RTTI
// NiPointer, _ptr, DecRefCount, DeleteThis, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ThreatMap864550, ThreatMap864550::Clear, ThreatEntry, ThreatEntry::OnErase, key, threat, next, capacity, freeSlots, lastFree, sentinel, unk00, unk08, unk20, entries, unk10, released: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:31
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:25
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// Resemblance: NiPointer::~NiPointer, NiRefObject::DecRefCount resemble the sibling bodies cited on the Sibling source lines (CC0-1.0); those files were not opened, and the helpers were written from the pinned image listing.
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // the image releases with one locked decrement
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)) == 0) {
            DeleteThis();
        }
    }

    // 08
    std::uint32_t _refCount;
    std::uint32_t unk0c;
};

class CombatThreat : public NiRefObject
{
public:
    std::uint8_t unk10[0x58];
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;
};

// One slot of the threat table; a slot is in use while next is set.
struct ThreatEntry
{
    // Called before a used slot is emptied.
    void OnErase(NiPointer<CombatThreat>& released);

    std::uint64_t key;
    // 08
    NiPointer<CombatThreat> threat;
    // 10
    ThreatEntry* next;
};
static_assert(0x18 == sizeof(ThreatEntry), "one slot of the table");

// A hash table of combat threats.
class ThreatMap864550
{
public:
    // Empties every used slot and marks all slots free.
    void Clear();

    std::uint64_t unk00;
    std::uint32_t unk08;
    // 0C
    std::uint32_t capacity;
    // 10
    std::uint32_t freeSlots;
    std::uint32_t lastFree;
    // 18
    ThreatEntry* sentinel;
    std::uint64_t unk20;
    // 28
    ThreatEntry* entries;
};
