// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HookAllocator_126fe60, Item_126fe60, ItemList_126fe60, VectorText_126fe60, Record_126fe60, g_allocFn_126fe60, g_freeFn_126fe60, Function126fe60, heap, count, inlineItems, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk000, unk720, text738, text7A0, begin, end, endCap, length, inlineText, rebind, destroy, deallocate, Clear, a_ptr, a_self, a_flags: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <type_traits>
#include <vector>

extern void* (*g_allocFn_126fe60)(std::size_t);  // rva: 0x3356368
extern void (*g_freeFn_126fe60)(void*);          // rva: 0x3356370

// Standard allocator freeing heap blocks through the global memory hook pointers.
template <class T>
class HookAllocator_126fe60 : public std::allocator<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = HookAllocator_126fe60<U>;
    };

    // Destroys an element in place unless null.
    template <class U>
    void destroy(U* a_ptr)
    {
        if (a_ptr) {
            a_ptr->~U();
        }
    }

    // Frees a_ptr via g_freeFn_126fe60 when both global hooks are initialized.
    void deallocate(T* a_ptr, std::size_t)
    {
        if (g_allocFn_126fe60 && g_freeFn_126fe60) {
            g_freeFn_126fe60(a_ptr);
        }
    }
};

// Element type stored inside ItemList_126fe60 (0x380 bytes).
struct Item_126fe60
{
    std::uint64_t unk00;        // 00
    std::uint64_t unk08[0x6F];  // 08
};
static_assert(sizeof(Item_126fe60) == 0x380, "Item_126fe60 size");

// Inline-capable item list destroyed in two stages: Clear (0x12747a0) then vector _Tidy (0x1273ee0).
class ItemList_126fe60
{
public:
    // Clears items and releases any heap vector storage.
    ~ItemList_126fe60()
    {
        Clear();
    }

    // Destroys elements in place or on the heap.
    // noexcept: target exception data has a terminate state covering this call
    void Clear() noexcept;  // external: 0x12747a0

    std::vector<Item_126fe60, HookAllocator_126fe60<Item_126fe60>> heap;  // 000
    std::size_t                                                     count;  // 018
    std::aligned_storage_t<sizeof(Item_126fe60), 0x08>              inlineItems[2];  // 020
};
static_assert(offsetof(ItemList_126fe60, inlineItems) == 0x020, "ItemList_126fe60::inlineItems offset");
static_assert(sizeof(ItemList_126fe60) == 0x720, "ItemList_126fe60 size");

// noinline: the target calls this vector teardown instantiation out of line at 0x1273ee0.
extern template void std::vector<Item_126fe60, HookAllocator_126fe60<Item_126fe60>>::_Tidy();

// Inline-buffered string backed by a hooked vector.
template <std::size_t Room>
struct VectorText_126fe60
{
    // Releases heap storage via g_freeFn_126fe60 when both global hooks are set.
    ~VectorText_126fe60()
    {
        if (begin) {
            if (g_allocFn_126fe60 && g_freeFn_126fe60) {
                g_freeFn_126fe60(begin);
            }
            begin = nullptr;
            end = nullptr;
            endCap = nullptr;
        }
    }

    char*       begin;             // 00
    char*       end;               // 08
    char*       endCap;            // 10
    std::size_t length;            // 18
    char        inlineText[Room];  // 20
};

// 0x800-byte record holding an ItemList_126fe60 and two VectorText_126fe60 buffers.
struct Record_126fe60
{
    ItemList_126fe60        unk000;      // 000
    std::uint64_t           unk720[3];   // 720
    VectorText_126fe60<0x48> text738;    // 738
    VectorText_126fe60<0x40> text7A0;    // 7A0
};
static_assert(offsetof(Record_126fe60, text738) == 0x738, "Record_126fe60::text738 offset");
static_assert(offsetof(Record_126fe60, text7A0) == 0x7A0, "Record_126fe60::text7A0 offset");
static_assert(sizeof(Record_126fe60) == 0x800, "Record_126fe60 size");

// Destroys a_self and frees its 0x800-byte block if (a_flags & 1) is set.
Record_126fe60* Function126fe60(Record_126fe60* a_self, std::uint32_t a_flags) noexcept;  // compared: 0x126fe60
