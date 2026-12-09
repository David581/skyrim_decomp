// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Owner: the listing shows only a growable array as `this`; the file's class name is not evidence of the owner.
// GMemoryHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEditTextCharacter, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, g_globalHeap3275ae0, EditTextArray, EditTextArray::Clear, EditTextArray::Reserve, EditTextArray::ShrinkTo, EditTextArray::Resize, before, items, count, capacity, owner, wanted, block: GUESS(low)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include <cstddef>
#include <cstdint>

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
    // slot 0x0C
    virtual void Free(void* block);
};

extern GMemoryHeap* g_globalHeap3275ae0;

// The edit text character the inventory names this file after; the nesting is a guess and the
// array is all the listing shows.
class GFxEditTextCharacter
{
public:
    // A growable array of plain items whose storage comes from the owner's heap.
    struct EditTextArray
    {
        // Empties the array; storage of more than one slot goes back to the heap.
        void Clear();

        void Reserve(const void* owner, std::size_t wanted);

        // Gives storage back; an empty request frees it outright.
        void ShrinkTo(std::size_t wanted)
        {
            if (wanted == 0) {
                if (items) {
                    g_globalHeap3275ae0->Free(items);
                }
                items = nullptr;
                capacity = 0;
            } else {
                Reserve(this, wanted);
            }
        }

        // Sets the item count; storage grows by a quarter and shrinks below half use.
        void Resize(std::size_t wanted)
        {
            const std::size_t before = count;
            if (wanted < before) {
                if (wanted < (capacity >> 1)) {
                    ShrinkTo(wanted);
                }
            } else if (wanted >= capacity) {
                Reserve(this, wanted + (wanted >> 2));
            }
            count = wanted;
        }

        // 00
        void* items;
        // 08
        std::size_t count;
        // 10
        std::size_t capacity;
    };
};
