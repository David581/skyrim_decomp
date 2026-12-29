// Source exposure: mixed (the merged unit for 0x7ad0c0; the pinned image listing; the included headers with their own sources).
// Code origin: adapted from the merged unmapped/support/Owner7ad0c0 (0x7ad0c0), here with an object that counts through its own virtual functions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Owner7ad240::Function7ad240, FindKey, AppendEntry, ConstructEntries, from reconstruction/unmapped/support/Owner7ad0c0.h and .cpp
// Owner7ad240, Entry7ad240, Pointer7ad240: STANDIN GUESS(low)
// Function7ad240, FindKey, AppendEntry, ConstructEntries, key, value, a_key, a_value, a_other, a_start, a_count, object, found, count, index, item, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "unmapped/support/FreeFunction_7aca60.h"
#include "unmapped/support/List6b7650.h"

// guess: a counted pointer; the included RefPtr7aca60 is its plain content.
class Pointer7ad240 : public RefPtr7aca60
{
public:
    // Refers to the object of a_other and adds a reference to it, if there is one.
    Pointer7ad240(const Pointer7ad240& a_other) : RefPtr7aca60(a_other)
    {
        RefObj7aca60* const object = a_other.ptr;
        if (object) {
            object->AddRef();
        }
    }

    // Gives the reference back; the last one deletes the object.
    ~Pointer7ad240()
    {
        RefObj7aca60* const object = ptr;
        if (object && object->Release() == 0) {
            delete object;
        }
    }

    // Refers to the object of a_other instead.
    Pointer7ad240& operator=(const Pointer7ad240& a_other)
    {
        Function7aca60(this, &a_other);
        return *this;
    }
};

// guess: an entry of the list: a key, only compared and copied here, and a counted pointer.
struct Entry7ad240
{
    // Copies the key and the pointer.
    Entry7ad240(void* a_key, const Pointer7ad240& a_value) : key(a_key), value(a_value) {}

    void*         key;    // 00
    Pointer7ad240 value;  // 08
};
static_assert(sizeof(Entry7ad240) == 0x10, "Entry7ad240 size");

// guess: a list of entries in scratch-heap storage, looked up by key.
class Owner7ad240 : public List6b7650<Entry7ad240, BSScrapArrayAllocator>
{
public:
    void Function7ad240(void* const& a_key, const Pointer7ad240& a_value);  // compared: 0x7ad240

private:
    // Returns the index of the first entry with a_key, or kNoIndex6b7650.
    std::uint32_t FindKey(void* const& a_key)
    {
        std::uint32_t       found = kNoIndex6b7650;
        const std::uint32_t count = this->iSize;
        for (std::uint32_t i = 0; i < count && found == kNoIndex6b7650; ++i) {
            if (a_key == (*this)[i].key) {
                found = i;
            }
        }
        return found;
    }

    // Appends an entry of a_key and a_value; does nothing when there is no room.
    void AppendEntry(void* a_key, Pointer7ad240 a_value)
    {
        const std::uint32_t index = BSTArrayBase::AddUninitialized(
            BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), this->QAllocSize(), sizeof(Entry7ad240));
        if (index != kNoIndex6b7650) {
            ConstructEntries(index, 1, a_key, a_value);
        }
    }

    // Makes a_count entries of a_key and a_value, starting at a_start.
    void ConstructEntries(std::uint32_t a_start, std::uint32_t a_count, void* a_key, Pointer7ad240 a_value)
    {
        Entry7ad240* item = static_cast<Entry7ad240*>(this->QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i, ++item) {
            new (item) Entry7ad240(a_key, a_value);
        }
    }
};
