// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BGSAcousticSpaceListener, bhkEntityListener, hkpEntityListener, TESForm, TESObjectREFR, BGSAcousticSpace: EXE_RTTI
// BGSAcousticSpaceListener::Update, BGSAcousticSpace::Deactivate: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSAcousticSpaceListener::unk08, BGSAcousticSpaceListener::spaces, hkpEntityListener::Slot01, hkpEntityListener::Slot02, hkpEntityListener::Slot03, hkpEntityListener::Slot04, hkpEntityListener::Slot05, a_space: GUESS(low)
// a_delta: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// SpaceCount, SpaceCount::handle, SpaceCount::frames, SpaceCountEntry, SpaceCountEntry::value, SpaceCountEntry::next, HashKeyce2570, a_hash, a_key: GUESS(low)
// SpaceCountMap, SpaceCountMap::unk00, SpaceCountMap::capacity, SpaceCountMap::freeCount, SpaceCountMap::lastFree, SpaceCountMap::sentinel, SpaceCountMap::unk18, SpaceCountMap::entries, SpaceCountMap::begin, SpaceCountMap::end, SpaceCountMap::Erase: GUESS(low)
// SpaceCountMap::iterator, SpaceCountMap::iterator::iterator, SpaceCountMap::iterator::entry, SpaceCountMap::iterator::last, SpaceCountMap::iterator::SkipEmpty, SpaceCountMap::iterator::Next, SpaceCountMap::iterator::Get, SpaceCountMap::iterator::Set, a_position, a_value, a_handle, a_frames: GUESS(low)
// TESForm::unk08, TESObjectREFR::unk30, SpaceRefPtr: GUESS(low)
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::baseObject: GUESS(low); CommonLibSSE-NG calls it data.objectReference
// HandleManager17ebe0, BSPointerHandleSmartPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class BGSAcousticSpace : public TESBoundObject
{
public:
    static void Deactivate(BGSAcousticSpace* a_space);  // callee at 0x5e9880, declared only
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t    unk30[0x10];  // 30
    TESBoundObject* baseObject;   // 40
};
static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "TESObjectREFR::baseObject offset");

using SpaceRefPtr = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// How many more updates an acoustic space stays without being touched.
struct SpaceCount
{
    BSPointerHandle<TESObjectREFR> handle;  // 00
    std::uint32_t                  frames;  // 04
};

struct SpaceCountEntry
{
    SpaceCount       value;  // 00
    SpaceCountEntry* next;   // 08
};
static_assert(sizeof(SpaceCountEntry) == 0x10, "SpaceCountEntry size");

void HashKeyce2570(std::uint32_t* a_hash, std::uint32_t a_key);  // callee at 0xce2570, declared only

// A hash table that keeps its chains inside one block of entries. An entry without a successor is free; the last
// entry of a chain points at the sentinel.
class SpaceCountMap
{
public:
    class iterator
    {
    public:
        iterator() : entry(nullptr), last(nullptr) {}

        void SkipEmpty()
        {
            bool             found = false;
            SpaceCountEntry* current = entry;
            while (!found && current < last) {
                if (current->next) {
                    found = true;
                } else {
                    ++current;
                }
            }
            entry = current;
        }

        void Next()
        {
            do {
                ++entry;
            } while (entry < last && !entry->next);
        }


        // Reads the value at the position; leaves the arguments alone when the position was never set.
        void Get(BSPointerHandle<TESObjectREFR>& a_handle, std::uint32_t& a_frames) const
        {
            if (entry) {
                a_handle.handle = entry->value.handle.handle;
                a_frames = entry->value.frames;
            }
        }

        // Changes the count at the position, if there is one.
        void Set(std::uint32_t a_value)
        {
            if (entry) {
                entry->value.frames = a_value;
            }
        }

        SpaceCountEntry* entry;  // 00
        SpaceCountEntry* last;   // 08
    };

    iterator begin()
    {
        iterator first;
        if (entries) {
            first.last = entries + capacity;
            first.entry = entries;
            first.SkipEmpty();
        }
        return first;
    }

    SpaceCountEntry* end() { return entries ? entries + capacity : nullptr; }

    // Frees the entry the position is at and moves the position on to the next one in use.
    void Erase(iterator& a_position)
    {
        if (a_position.entry) {
            if (a_position.entry->next) {
                SpaceCountEntry* freed = a_position.entry->next;
                if (freed == sentinel) {
                    std::uint32_t hash;
                    HashKeyce2570(&hash, a_position.entry->value.handle.handle);
                    SpaceCountEntry* previous = &entries[hash & (capacity - 1)];
                    if (previous != a_position.entry) {
                        while (previous->next != a_position.entry) {
                            previous = previous->next;
                        }
                        previous->next = sentinel;
                    }
                    freed = a_position.entry;
                    ++a_position.entry;
                } else {
                    a_position.entry->value.handle.handle = freed->value.handle.handle;
                    a_position.entry->value.frames = freed->value.frames;
                    a_position.entry->next = freed->next;
                    if (freed < a_position.entry) {
                        ++a_position.entry;
                    }
                }
                freed->next = nullptr;
                ++freeCount;
            }
            a_position.SkipEmpty();
        }
    }

    std::uint32_t    unk00;      // 00
    std::uint32_t    capacity;   // 04
    std::uint32_t    freeCount;  // 08
    std::uint32_t    lastFree;   // 0C
    SpaceCountEntry* sentinel;   // 10
    std::uint64_t    unk18;      // 18
    SpaceCountEntry* entries;    // 20
};
static_assert(offsetof(SpaceCountMap, entries) == 0x20, "SpaceCountMap::entries offset");

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();  // 00
    virtual void Slot01();         // 01
    virtual void Slot02();         // 02
    virtual void Slot03();         // 03
    virtual void Slot04();         // 04
    virtual void Slot05();         // 05
};

class bhkEntityListener : public hkpEntityListener
{
public:
    virtual void Update(float a_delta);  // 06
};

class BGSAcousticSpaceListener : public bhkEntityListener
{
public:
    void Update(float a_delta) override;  // 06, compared: 0x3f60f0

    std::uint8_t  unk08[0x20];  // 08
    SpaceCountMap spaces;       // 28
};
static_assert(offsetof(BGSAcousticSpaceListener, spaces) == 0x28, "BGSAcousticSpaceListener::spaces offset");
static_assert(sizeof(BGSAcousticSpaceListener) == 0x50, "BGSAcousticSpaceListener size");
