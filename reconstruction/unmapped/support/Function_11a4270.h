// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x11a4130 (unmapped/support/Function_11a4130): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_11a4270, Allocator_11a4270, Vec_11a4270, g_3275ae0: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Allocator_11a4270
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void* Alloc(std::size_t a_size, std::uint32_t a_align) noexcept;  // +0x50
};

extern Allocator_11a4270* g_3275ae0;

struct Vec_11a4270
{
    static void* operator new(std::size_t a_size) noexcept
    {
        return g_3275ae0->Alloc(a_size, 0);
    }

    Vec_11a4270() : data(nullptr), size(0), capacity(0) {}

    void Realloc(Vec_11a4270* a_self, std::size_t a_newCap) noexcept;  // external

    // hot path: small vector append helper inlined by the engine
    __forceinline void Add(void* a_elem)
    {
        std::size_t oldSize = size;
        std::size_t newSize = oldSize + 1;
        if (newSize < oldSize) {
            if (newSize < (capacity >> 1)) {
                Realloc(this, newSize);
            }
        } else if (newSize >= capacity) {
            Realloc(this, newSize + (newSize >> 2));
        }
        size = newSize;
        data[newSize - 1] = a_elem;
    }

    void** data;           // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};

static_assert(sizeof(Vec_11a4270) == 0x18, "Vec_11a4270 size");

class Function_11a4270
{
public:
    void Function11a4270(void* a_elem);  // compared: 0x11a4270

    std::uint8_t unk00[0x28];  // 00
    std::uint8_t isArray;      // 28
    void* storage;             // 30
};

static_assert(offsetof(Function_11a4270, storage) == 0x30, "storage offset");
