// Source exposure: mixed (the pinned image listing; the sources of the included headers, named there).
// Code origin: adapted from the merged unmapped/support/FreeFunction_47ff10.h (0x47ff10, CC0-1.0); offsets, the array and the callee come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x47ff10 (unmapped/support/FreeFunction_47ff10.cpp)
// BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Owner7bddd0, Function7bddd0, Function7bdea0, Form7bddd0, Reference7bddd0, Item7bddd0, ItemArray7bddd0, a_first, a_second: GUESS(low)
// unk00, unk04, unk08, unk0C, unk10, unk18, unk20, unk40, unk48, data, capacity, size, items, handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class Form7bddd0
{
public:
    virtual ~Form7bddd0();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Form7bddd0) == 0x20, "Form7bddd0 size");

// A reference; its counted base is all that is used here.
class Reference7bddd0 : public Form7bddd0, public BSHandleRefObject
{
};
static_assert(offsetof(Reference7bddd0, refCount) == 0x28, "Reference7bddd0::refCount offset");

// What is kept for one reference.
struct Item7bddd0
{
    std::uint32_t handle;  // 00
    std::uint32_t unk04;   // 04
    std::uint32_t unk08;   // 08
    std::uint32_t unk0C;   // 0C
};
static_assert(sizeof(Item7bddd0) == 0x10, "Item7bddd0 size");

struct ItemArray7bddd0
{
    Item7bddd0*   data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::int32_t  size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(ItemArray7bddd0) == 0x18, "ItemArray7bddd0 size");

class Owner7bddd0
{
public:
    void Function7bddd0(void* a_first, void* a_second);  // compared: 0x7bddd0
    void Function7bdea0(void* a_first, void* a_second);  // callee at 0x7bdea0

    std::uint64_t                    unk00;   // 00
    std::uint64_t                    unk08;   // 08
    std::uint64_t                    unk10;   // 10
    std::uint64_t                    unk18;   // 18
    std::uint64_t                    unk20;   // 20
    ItemArray7bddd0                  items;   // 28
    std::uint64_t                    unk40;   // 40
    std::uint32_t                    unk48;   // 48
    BSPointerHandle<Reference7bddd0> handle;  // 4C
};
static_assert(offsetof(Owner7bddd0, items) == 0x28, "Owner7bddd0::items offset");
static_assert(offsetof(Owner7bddd0, handle) == 0x4C, "Owner7bddd0::handle offset");
