// Source exposure: mixed (CrashLogger PDB name for 0xce0980; sibling source f4_decomp, cited for a resemblance only; the pinned image listing and its exception data).
// Code origin: the iterator and array helpers are adapted from the merged FreeFunction_125dbc0.h (CC0-1.0); the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function125e0d0, Entry_125e0d0, FixedString_125e0d0, ArrayBase_125e0d0, EntryArray_125e0d0, Owner_125e0d0: GUESS(low) STANDIN
// ArrayBase_125e0d0::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24); BSTArray::RemoveElements at 0xce0980
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140218320.cpp resembles EntryArray_125e0d0::iterator::operator* and EntryArray_125e0d0::iterator::operator++ (found by the origin check after drafting; that file was not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct FixedString_125e0d0
{
    const char* c_str() const
    {
        // literal: OBSERVED; empty string
        return data ? data : "";
    }

    const char* data;  // 00
};
static_assert(sizeof(FixedString_125e0d0) == 0x8, "FixedString_125e0d0 size");

struct Entry_125e0d0
{
    std::uint8_t        unk00[0x98];  // 00
    FixedString_125e0d0 name;         // 98
};
static_assert(offsetof(Entry_125e0d0, name) == 0x98, "Entry_125e0d0::name offset");

struct ArrayBase_125e0d0
{
    void RemoveElements(
        void*         a_data,
        std::uint32_t a_dst,
        std::uint32_t a_src,
        std::uint32_t a_count,
        std::uint32_t a_elemSize);  // callee at 0xce0980

    std::uint32_t size;  // 00
};
static_assert(sizeof(ArrayBase_125e0d0) == 0x4, "ArrayBase_125e0d0 size");

template <class T>
struct EntryArray_125e0d0
{
    struct iterator
    {
        explicit iterator(T* a_ptr) : ptr(a_ptr) {}
        iterator(const iterator& a_other) : ptr(a_other.ptr) {}
        ~iterator() {}

        T& operator*() const { return *ptr; }
        iterator& operator++()
        {
            ++ptr;
            return *this;
        }
        bool operator!=(iterator a_other) const { return ptr != a_other.ptr; }

        T* ptr;
    };

    iterator begin()
    {
        if (base.size == 0) {
            return iterator(nullptr);
        }
        return iterator(data);
    }

    iterator end()
    {
        if (base.size == 0) {
            return iterator(nullptr);
        }
        return iterator(data + base.size);
    }

    void clear()
    {
        if (T* item = data) {
            const std::uint32_t oldSize = base.size;
            for (std::uint32_t i = 0; i < oldSize; ++i, ++item) {
                item->~T();
            }
            base.size = 0;
        }
    }

    void erase(iterator a_it)
    {
        const std::uint32_t index = static_cast<std::uint32_t>(a_it.ptr - data);
        if (base.size == 1) {
            clear();
        } else {
            data[index].~T();
            base.RemoveElements(data, index, index + 1, base.size - index - 1, static_cast<std::uint32_t>(sizeof(T)));
            --base.size;
        }
    }

    T*                data;      // 00
    std::uint32_t     capacity;  // 08
    std::uint32_t     unk0C;     // 0C
    ArrayBase_125e0d0 base;      // 10
};
static_assert(offsetof(EntryArray_125e0d0<std::shared_ptr<Entry_125e0d0>>, base) == 0x10, "EntryArray_125e0d0::base offset");

struct Owner_125e0d0
{
    std::uint8_t                                       unk000[0x228];  // 000
    EntryArray_125e0d0<std::shared_ptr<Entry_125e0d0>> entries;        // 228
};
static_assert(offsetof(Owner_125e0d0, entries) == 0x228, "Owner_125e0d0::entries offset");

void Function125e0d0(Owner_125e0d0* a_owner, std::shared_ptr<Entry_125e0d0> a_entry);  // compared: 0x125e0d0
