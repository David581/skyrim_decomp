// Source exposure: mixed (the pinned image listing; the executable's RTTI; community declarations and a sibling symbol-file name, through bscore/MemoryManager.h).
// Code origin: the string is adapted from the merged FreeFunction_610d20.h, the rest is written from the pinned image listing; MemoryManager is included from bscore/MemoryManager.h and the bounded copy callees from FreeFunction_10c1d0.h and FreeFunction_10c240.h; the two constructors 0x5865d0 and 0x586410 share the member layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Instance, Allocate, Deallocate: from bscore/MemoryManager.h, labelled there; Function10c1d0, Function10c240: from FreeFunction_10c1d0.h and FreeFunction_10c240.h, labelled there
// BSPlatform::BSUserContent: EXE_RTTI; as in the merged bscore/BSUserContent_584ba0.h
// ClampLength_5865d0, BufferRelease_5865d0, CopyFrom_589ed0, CopyFrom_5898c0, a_content, String_5865d0, ContentID_5865d0, Version_5865d0, SharedPtr_5865d0, ArrayHeap_5865d0, ArrayBase_5865d0, ArrayC8_5865d0, ArrayE0_5865d0, Item_5865d0, AllocateBlock, Set, block, data, length, capacity, unk0C, id, flags, name, value, number, text, ptr, control, size, unk04, id08, str30, str40, ver50, unk68, unk70, str78, flag88, flag89, flag8A, flag8B, flag8C, flag8D, flag8E, flag8F, flag90, str98, ptrA8, ptrB8, arrC8, arrE0, a_block, a_length, a_size, a_out, a_text, a_maxLen, a_number, a_self, a_other: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/MemoryManager.h"
#include "FreeFunction_10c1d0.h"
#include "FreeFunction_10c240.h"

// Releases a heap buffer on scope exit via the global memory manager. Other merged strings use it too.
struct BufferRelease_5865d0
{
    explicit BufferRelease_5865d0(void* a_block) : block(a_block) {}

    ~BufferRelease_5865d0()
    {
        MemoryManager::Instance().Deallocate(block, false);
    }

    void* block;  // 00
};

// Clamps a 32-bit byte length into the 16-bit string header range.
inline std::uint16_t ClampLength_5865d0(std::uint32_t a_length)
{
    return a_length <= 0xFFFFu ? static_cast<std::uint16_t>(a_length) : 0xFFFFu;
}

// Heap-allocated engine string with 16-bit length and capacity.
struct String_5865d0
{
    String_5865d0() :
        data(nullptr),
        length(0),
        capacity(0)
    {}

    explicit String_5865d0(const char* a_text) :
        data(nullptr),
        length(0),
        capacity(0)
    {
        Set(a_text);
    }

    ~String_5865d0();  // callee: 0x10d6a0

    // Allocates a_size bytes from the global memory manager into a_out.
    static std::uint32_t AllocateBlock(std::uint32_t a_size, char*& a_out)
    {
        a_out = static_cast<char*>(MemoryManager::Instance().Allocate(a_size, 0u, false));
        return a_out ? a_size : 0u;
    }

    // Replaces the string contents with a_text, growing the buffer when needed.
    bool Set(const char* a_text, std::uint32_t a_maxLen = 0u)
    {
        std::uint32_t       count = a_text ? static_cast<std::uint32_t>(std::strlen(a_text)) : 0u;
        const std::uint32_t limit = a_maxLen ? a_maxLen : count;
        std::uint32_t       needed = limit + 1u;
        char* const         oldData = data;
        const std::uint16_t oldCap = capacity;
        char*               curData = oldData;
        if (needed > oldCap) {
            capacity = ClampLength_5865d0(AllocateBlock(needed, data));
            const std::uint32_t room = capacity;
            needed = room < needed ? room : needed;
            curData = data;
            if (needed <= count) {
                count = needed - 1u;
            }
        }
        if (curData) {
            if (a_text) {
                if (capacity >= 1u) {
                    if (curData > a_text && curData <= a_text + count) {
                        Function10c1d0(curData, capacity, a_text, count);
                    } else if (curData != a_text) {
                        Function10c240(curData, capacity, a_text, count);
                    }
                    data[count] = 0;
                    length = ClampLength_5865d0(count);
                } else {
                    length = 0u;
                }
            } else {
                data[0] = 0;
                length = 0u;
            }
            if (oldData != data && oldData) {
                // NOTE: original frees the old block in a scope of its own, which cannot throw
                BufferRelease_5865d0 release(oldData);
            }
        }
        return count != 0u;
    }

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(String_5865d0) == 0x10, "String_5865d0 size");
static_assert(offsetof(String_5865d0, length) == 0x08, "String_5865d0::length offset");
static_assert(offsetof(String_5865d0, capacity) == 0x0A, "String_5865d0::capacity offset");

// Content identifier subobject constructed via 0x125ac80 and destroyed via 0x125ad10.
struct ContentID_5865d0
{
    ContentID_5865d0();   // callee: 0x125ac80
    ~ContentID_5865d0();  // callee: 0x125ad10

    std::int32_t  id;     // 00
    std::int32_t  flags;  // 04
    String_5865d0 name;   // 08
    String_5865d0 value;  // 18
};
static_assert(sizeof(ContentID_5865d0) == 0x28, "ContentID_5865d0 size");

// Version subobject constructed via 0xce7930 and destroyed via 0xce7b10.
struct Version_5865d0
{
    explicit Version_5865d0(std::int32_t a_number);  // callee: 0xce7930
    ~Version_5865d0();                               // callee: 0xce7b10

    std::int32_t  number;  // 00
    String_5865d0 text;    // 08
};
static_assert(sizeof(Version_5865d0) == 0x18, "Version_5865d0 size");

// Reference-counted shared pointer pair destroyed via 0x575850.
struct SharedPtr_5865d0
{
    SharedPtr_5865d0() :
        ptr(nullptr),
        control(nullptr)
    {}

    ~SharedPtr_5865d0();  // callee: 0x575850

    void* ptr;      // 00
    void* control;  // 08
};
static_assert(sizeof(SharedPtr_5865d0) == 0x10, "SharedPtr_5865d0 size");
static_assert(offsetof(SharedPtr_5865d0, control) == 0x08, "SharedPtr_5865d0::control offset");

// Heap allocator subobject for the two member arrays.
struct ArrayHeap_5865d0
{
    ArrayHeap_5865d0();   // callee: 0xce0cb0
    ~ArrayHeap_5865d0();  // callee: 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(ArrayHeap_5865d0) == 0x10, "ArrayHeap_5865d0 size");

// Array size base subobject.
struct ArrayBase_5865d0
{
    ArrayBase_5865d0();  // callee: 0xce0970

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArrayBase_5865d0) == 0x8, "ArrayBase_5865d0 size");

// First member array at offset 0xC8.
struct ArrayC8_5865d0 : ArrayHeap_5865d0, ArrayBase_5865d0
{
    ArrayC8_5865d0() {}
    ~ArrayC8_5865d0();  // callee: 0x575650
};
static_assert(sizeof(ArrayC8_5865d0) == 0x18, "ArrayC8_5865d0 size");

// Second member array at offset 0xE0.
struct ArrayE0_5865d0 : ArrayHeap_5865d0, ArrayBase_5865d0
{
    ArrayE0_5865d0() {}
    ~ArrayE0_5865d0();  // callee: 0x585610
};
static_assert(sizeof(ArrayE0_5865d0) == 0x18, "ArrayE0_5865d0 size");

namespace BSPlatform
{
    class BSUserContent;
}

// Content item constructed from an external descriptor at 0x5865d0, or from a piece of user content at 0x586410.
// The merged FreeFunction_58c5e0.h declares it for its callers as MarketplaceContent, the name in the type information, built
// from the merged string and key classes. The views here are older, and other merged units use this header.
struct Item_5865d0
{
    explicit Item_5865d0(const void* a_other);                   // compared: 0x5865d0
    explicit Item_5865d0(BSPlatform::BSUserContent& a_content);  // compared: 0x586410
    virtual ~Item_5865d0();

    ContentID_5865d0 id08;    // 08
    String_5865d0    str30;   // 30
    String_5865d0    str40;   // 40
    Version_5865d0   ver50;   // 50
    std::uint64_t    unk68;   // 68
    std::uint64_t    unk70;   // 70
    String_5865d0    str78;   // 78
    bool             flag88;  // 88
    bool             flag89;  // 89
    bool             flag8A;  // 8A
    bool             flag8B;  // 8B
    bool             flag8C;  // 8C
    bool             flag8D;  // 8D
    bool             flag8E;  // 8E
    bool             flag8F;  // 8F
    bool             flag90;  // 90
    String_5865d0    str98;   // 98
    SharedPtr_5865d0 ptrA8;   // A8
    SharedPtr_5865d0 ptrB8;   // B8
    ArrayC8_5865d0   arrC8;   // C8
    ArrayE0_5865d0   arrE0;   // E0
};
static_assert(offsetof(Item_5865d0, id08) == 0x08, "Item_5865d0::id08 offset");
static_assert(offsetof(Item_5865d0, str30) == 0x30, "Item_5865d0::str30 offset");
static_assert(offsetof(Item_5865d0, str40) == 0x40, "Item_5865d0::str40 offset");
static_assert(offsetof(Item_5865d0, ver50) == 0x50, "Item_5865d0::ver50 offset");
static_assert(offsetof(Item_5865d0, unk68) == 0x68, "Item_5865d0::unk68 offset");
static_assert(offsetof(Item_5865d0, str78) == 0x78, "Item_5865d0::str78 offset");
static_assert(offsetof(Item_5865d0, flag88) == 0x88, "Item_5865d0::flag88 offset");
static_assert(offsetof(Item_5865d0, flag90) == 0x90, "Item_5865d0::flag90 offset");
static_assert(offsetof(Item_5865d0, str98) == 0x98, "Item_5865d0::str98 offset");
static_assert(offsetof(Item_5865d0, ptrA8) == 0xA8, "Item_5865d0::ptrA8 offset");
static_assert(offsetof(Item_5865d0, ptrB8) == 0xB8, "Item_5865d0::ptrB8 offset");
static_assert(offsetof(Item_5865d0, arrC8) == 0xC8, "Item_5865d0::arrC8 offset");
static_assert(offsetof(Item_5865d0, arrE0) == 0xE0, "Item_5865d0::arrE0 offset");

// Populates an initialized Item_5865d0 from a_other.
void CopyFrom_589ed0(Item_5865d0* a_self, const void* a_other);  // callee: 0x589ed0

// The same from a piece of user content.
void CopyFrom_5898c0(Item_5865d0* a_self, BSPlatform::BSUserContent& a_content);  // callee: 0x5898c0
