// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// LineMeshArrayA_Resize: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::Render::Text::LineMeshArrayA_Resize
// Functione70440Reserve, Functione70440Tail, Functione70440Elem, Functione70440Array, ConstructArray, ResizeNoConstruct, Resize, unk00, unk04, unk08, unk0C, unk10, unk20, data, size, capacity: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Functione70440Tail {
    Functione70440Tail() : unk00(0), unk04(0), unk08(0), unk0C(0) {}

    std::uint32_t unk00;
    std::uint32_t unk04;
    std::uint32_t unk08;
    std::uint32_t unk0C;
};
static_assert(sizeof(Functione70440Tail) == 0x10, "Functione70440Tail size is 0x10");

struct Functione70440Elem {
    Functione70440Elem() : unk00(0), unk04(0), unk08(0), unk0C(0) {}

    std::uint32_t      unk00;
    std::uint32_t      unk04;
    std::uint32_t      unk08;
    std::uint32_t      unk0C;
    Functione70440Tail unk10;
    std::uint32_t      unk20;
};
static_assert(sizeof(Functione70440Elem) == 0x24, "Functione70440Elem size is 0x24");
static_assert(offsetof(Functione70440Elem, unk10) == 0x10, "unk10 sits at 0x10");
static_assert(offsetof(Functione70440Elem, unk20) == 0x20, "unk20 sits at 0x20");

struct Functione70440Array;

// Reallocates the array's storage to hold the given number of elements.
void Functione70440Reserve(Functione70440Array* arr, Functione70440Array* self, std::size_t newCap);  // external

struct Functione70440Array {
    // Default-constructs a run of elements in raw storage.
    static void ConstructArray(void* storage, std::size_t count)
    {
        std::uint8_t* cursor = static_cast<std::uint8_t*>(storage);
        for (std::size_t i = 0; i < count; ++i, cursor += sizeof(Functione70440Elem)) {
            ::new (cursor) Functione70440Elem;
        }
    }

    // Changes the element count, growing or shrinking the storage when needed.
    void ResizeNoConstruct(std::size_t newSize)
    {
        if (newSize < size) {
            if (newSize < (capacity >> 1)) {
                Functione70440Reserve(this, this, newSize);
            }
        } else if (newSize >= capacity) {
            Functione70440Reserve(this, this, newSize + (newSize >> 2));
        }
        size = newSize;
    }

    // Changes the element count and default-constructs any added elements.
    void Resize(std::size_t newSize)
    {
        const std::size_t oldSize = size;
        ResizeNoConstruct(newSize);
        if (newSize > oldSize) {
            ConstructArray(data + oldSize, newSize - oldSize);
        }
    }

    Functione70440Elem* data;
    std::size_t         size;
    std::size_t         capacity;
};
static_assert(offsetof(Functione70440Array, size) == 0x8, "size sits at 0x8");
static_assert(offsetof(Functione70440Array, capacity) == 0x10, "capacity sits at 0x10");

// Resizes the array, default-constructing the elements added on growth.
void LineMeshArrayA_Resize(Functione70440Array* arr, std::size_t newSize);  // compared: 0xe70440
