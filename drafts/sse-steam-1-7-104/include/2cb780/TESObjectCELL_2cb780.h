// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, NiRefObject: EXE_RTTI
// NiPointer, DeleteThis, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::Function2cb780, Function2db7a0, ReleaseStorage2cb780, ForgetOffset2d49c0, HeldObjectArray31df138, g_heldObjects31df138: GUESS(low)
// OffsetTable207bb08, OffsetEntry207bb08, g_offsetTable207bb08, key, offset, next, slotCount, freeCount, goodCount, sentinel, entries: GUESS(low)
// holders, remaining, held, items, capacity, count, Clear, unk00, unk08, unk0C, unk14, unk20: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Resemblance: the origin check finds the destructor similar to the two cited sibling bodies, which were not opened.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // the holder that drops the last reference deletes the object
        const std::uint32_t remaining = _InterlockedDecrement(&holders);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    volatile long holders;
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (held) {
            held->DecRefCount();
        }
    }

    T* held;
};

// Guess: a global array of held objects.
struct HeldObjectArray31df138
{
    // Guess: frees the element storage.
    void ReleaseStorage2cb780();

    void Clear()
    {
        if (items) {
            NiPointer<NiRefObject>* item = items;
            const std::uint32_t size = count;
            for (std::uint32_t i = 0; i < size; ++i) {
                item[i].~NiPointer();
            }
            ReleaseStorage2cb780();
            count = 0;
        }
    }

    NiPointer<NiRefObject>* items;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    // 10
    std::uint32_t count;
    std::uint32_t unk14;
};
static_assert(0x18 == sizeof(HeldObjectArray31df138), "the array spans three words");

// Guess: called for each entry dropped from the offset table.
void ForgetOffset2d49c0(const std::uint32_t& key, std::uint32_t& offset);

struct OffsetEntry207bb08
{
    std::uint32_t key;
    std::uint32_t offset;
    OffsetEntry207bb08* next;
};
static_assert(0x10 == sizeof(OffsetEntry207bb08), "an entry is two words");

// Guess: a global hash table from a form key to a 32 bit value; a free slot has no chain link.
struct OffsetTable207bb08
{
    void Clear()
    {
        std::uint32_t remaining;
        if (!entries) {
            remaining = 0;
            slotCount = remaining;
        } else {
            OffsetEntry207bb08* entry = entries;
            std::uint32_t left = slotCount;
            while (left != 0) {
                --left;
                if (entry->next) {
                    const std::uint32_t key = entry->key;
                    ForgetOffset2d49c0(key, entry->offset);
                    entry->next = nullptr;
                }
                ++entry;
            }
            remaining = slotCount;
        }
        freeCount = remaining;
        goodCount = remaining;
    }

    std::uint64_t unk00;
    std::uint32_t unk08;
    // 0C
    std::uint32_t slotCount;
    std::uint32_t freeCount;
    std::uint32_t goodCount;
    // 18
    OffsetEntry207bb08* sentinel;
    std::uint64_t unk20;
    // 28
    OffsetEntry207bb08* entries;
};
static_assert(0x30 == sizeof(OffsetTable207bb08), "the table header spans six words");

extern HeldObjectArray31df138 g_heldObjects31df138;
extern OffsetTable207bb08 g_offsetTable207bb08;

class TESObjectCELL
{
public:
    static void Function2db7a0();

    // Guess: drops the global held objects and empties the global offset table.
    static void Function2cb780();
};
