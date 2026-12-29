// Source exposure: mixed (the pinned image listing; names and helper bodies of the sibling decompilation through the included CheckedOptional.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ServiceRecord126d8d0, Text126d8d0, MaybeBase126d8d0, Maybe126d8d0, Items126d8d0, SmallItems126d8d0, Numbers126d8d0, Details126d8d0, BigItem126d8d0, Item126d8d0, Append, CStr, Assign, HasData, Get, kGetLine, begin, end, limit, heap, length, text, value, present, items, count, local, unkNN, a_other, a_text, a_count: GUESS(low) STANDIN; the owner is not identified
// TextViewShared, g_text1acd2d8, g_text1acd2e8, g_text1acd260: from unmapped/support/CheckedOptional.h and the header it includes
// GrowthAllocator: from unmapped/support/GrowthAllocator.h, labelled there
// Adapted bodies: the steps of the text's copy, from InlineText_126f130 in unmapped/support/FreeFunction_126f130.h; HasData and Get, from CheckedOptional in unmapped/support/CheckedOptional.h, which follows momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// The merged unmapped/support/Element1477010.h and FreeFunction_126ef60.h view the same record; their members have no copies of their own, which this constructor needs.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>
#include <vector>

#include "CheckedOptional.h"
#include "GrowthAllocator.h"

// Text that keeps up to N characters in place, the closing zero included.
template <std::size_t N>
class Text126d8d0
{
public:
    // Starts empty and appends the other text.
    Text126d8d0(const Text126d8d0& a_other) :
        length(0)
    {
        text[0] = 0;
        // NOTE: original empties the long form, although it has just been built empty.
        heap.clear();
        Append(a_other.CStr(), a_other.length);
    }
    ~Text126d8d0();  // callee at 0x126de20 (N 200)

    void Append(const char* a_text, std::size_t a_count);  // callee at 0x12718b0 (N 200)

    const char* CStr() const { return heap.capacity() == 0 ? text : heap.data(); }

    std::vector<char, GrowthAllocator<char>> heap;     // 00; its destructor is the callee at 0x126e430
    std::size_t                              length;   // 18
    char                                     text[N];  // 20
};
static_assert(sizeof(Text126d8d0<200>) == 0xE8, "Text126d8d0 size");

// The storage of a value that may be missing. Reading the value first checks that it is there.
template <class T>
class MaybeBase126d8d0
{
public:
    MaybeBase126d8d0(const MaybeBase126d8d0& a_other) :
        present(a_other.present)
    {
        if (a_other.HasData())
        {
            ::new (static_cast<void*>(&value)) T(a_other.Get());
        }
    }
    ~MaybeBase126d8d0();  // declared only

    bool HasData() const { return present; }

    const T& Get() const
    {
        // NOTE: original tests again here, although its only caller here has just tested the same flag.
        if (!HasData() && TextViewShared::ReportFailure128e9d0(g_text1acd2d8, g_text1acd2e8, g_text1acd260, kGetLine))
        {
            // Stop in the debugger when the report asks for it.
            __debugbreak();
        }
        return value;
    }

    // The source line of the check, which a report names; guess: that of the merged class.
    static constexpr int kGetLine = 362;

    union
    {
        T value;  // 00
    };
    bool present;  // after the value
};

// A value that may be missing. The split into two classes follows the merged unmapped/support/CheckedOptional.h.
template <class T>
class Maybe126d8d0 : public MaybeBase126d8d0<T>
{
public:
    Maybe126d8d0(const Maybe126d8d0& a_other) :
        MaybeBase126d8d0<T>(a_other)
    {
    }
    ~Maybe126d8d0();  // callees at 0x126e100 (a 64-bit number) and 0x126e120 (Details126d8d0)
};

// A growing array.
template <class T>
class Items126d8d0
{
public:
    Items126d8d0(const Items126d8d0& a_other);  // callees at 0x126c1e0 (BigItem126d8d0) and 0x126bfa0 (Item126d8d0)
    ~Items126d8d0();                            // callees at 0x126e660 (BigItem126d8d0) and 0x126e4e0 (Item126d8d0)

    T* begin;  // 00
    T* end;    // 08
    T* limit;  // 10
};

// An array that keeps up to N items in place.
template <class T, std::size_t N>
class SmallItems126d8d0
{
public:
    // Copies the heap part, then takes over the items in place.
    SmallItems126d8d0(const SmallItems126d8d0& a_other) :
        items(a_other.items),
        count(0)
    {
        Assign(a_other);
    }
    ~SmallItems126d8d0();  // declared only

    void Assign(const SmallItems126d8d0& a_other);  // callee at 0x126f130

    Items126d8d0<T> items;  // 00
    std::size_t     count;  // 18
    union
    {
        T local[N];  // 20
    };
};

struct Numbers126d8d0
{
    Numbers126d8d0(const Numbers126d8d0& a_other) :
        unk00(a_other.unk00),
        unk08(a_other.unk08),
        unk10(a_other.unk10),
        unk20(a_other.unk20)
    {
    }
    ~Numbers126d8d0();  // callee at 0x126f0c0

    std::uint64_t               unk00;  // 00
    std::uint32_t               unk08;  // 08
    Maybe126d8d0<std::uint64_t> unk10;  // 10
    Maybe126d8d0<std::uint32_t> unk20;  // 20
};
static_assert(sizeof(Numbers126d8d0) == 0x28, "Numbers126d8d0 size");

struct Details126d8d0
{
    Details126d8d0(const Details126d8d0& a_other);  // callee at 0x1263540

    Text126d8d0<16> unk00;  // 00
    Text126d8d0<16> unk30;  // 30
    std::uint64_t   unk60;  // 60
    Text126d8d0<80> unk68;  // 68
};
static_assert(sizeof(Details126d8d0) == 0xD8, "Details126d8d0 size");

// 0x910 bytes; not known here.
struct BigItem126d8d0;

struct Item126d8d0
{
    Text126d8d0<64> unk00;  // 00; guess: that the text fills the item
};
static_assert(sizeof(Item126d8d0) == 0x60, "Item126d8d0 size");

class ServiceRecord126d8d0
{
public:
    ServiceRecord126d8d0(const ServiceRecord126d8d0& a_other);  // compared: 0x126d8d0

    std::uint64_t                     unk000;  // 000
    std::uint64_t                     unk008;  // 008
    std::uint64_t                     unk010;  // 010
    bool                              unk018;  // 018
    std::uint64_t                     unk020;  // 020
    Text126d8d0<200>                  unk028;  // 028
    std::uint64_t                     unk110;  // 110
    std::uint64_t                     unk118;  // 118
    Items126d8d0<BigItem126d8d0>      unk120;  // 120
    Numbers126d8d0                    unk138;  // 138
    Maybe126d8d0<Details126d8d0>      unk160;  // 160
    SmallItems126d8d0<Item126d8d0, 3> unk240;  // 240
};
static_assert(offsetof(ServiceRecord126d8d0, unk120) == 0x120, "ServiceRecord126d8d0::unk120 offset");
static_assert(offsetof(ServiceRecord126d8d0, unk160) == 0x160, "ServiceRecord126d8d0::unk160 offset");
static_assert(offsetof(ServiceRecord126d8d0, unk240) == 0x240, "ServiceRecord126d8d0::unk240 offset");
static_assert(sizeof(ServiceRecord126d8d0) == 0x380, "ServiceRecord126d8d0 size");
