// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Every type, member, global and function declared here (suffix _d1b860), Functiond1b860: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Name_d1b860 {
    void Destroy();

    std::uint8_t unk00[0x10];
    std::uint32_t refCount;
    std::uint32_t hash;
};
static_assert(offsetof(Name_d1b860, refCount) == 0x10, "Name_d1b860::refCount offset");
static_assert(offsetof(Name_d1b860, hash) == 0x14, "Name_d1b860::hash offset");

struct NameRef_d1b860 {
    NameRef_d1b860(const NameRef_d1b860& other)
        : name(other.name)
    {
        ++name->refCount;
    }

    NameRef_d1b860& operator=(const NameRef_d1b860& other)
    {
        Name_d1b860* next = other.name;
        ++next->refCount;
        Name_d1b860* previous = name;
        if (--previous->refCount == 0) {
            previous->Destroy();
        }
        name = next;
        return *this;
    }

    Name_d1b860* name;
};

struct Object_d1b860 {
    std::uint8_t unk00[0x10];
    std::uint32_t refCount;
};
static_assert(offsetof(Object_d1b860, refCount) == 0x10, "Object_d1b860::refCount offset");

struct Elements_d1b860;

struct Value_d1b860 {
    Value_d1b860(const Value_d1b860& other)
    {
        flags = 0;
        object = other.object;
        if (object != nullptr) {
            object->refCount = (object->refCount + 1) & 0x8FFFFFFF;
        }
        elements = nullptr;
        if (other.elements != nullptr) {
            CopyElements(other.elements, (other.flags & 1) != 0);
        }
    }

    Value_d1b860& operator=(const Value_d1b860& other);
    void CopyElements(Elements_d1b860* source, bool shared);

    Object_d1b860* object;
    Elements_d1b860* elements;
    std::uint8_t flags;
};

struct Slot_d1b860 {
    std::uint64_t next;
    NameRef_d1b860 key;
    Value_d1b860 value;
};
static_assert(sizeof(Slot_d1b860) == 0x28, "Slot_d1b860 size");

struct Storage_d1b860 {
    std::uint64_t size;
    std::uint64_t mask;
    Slot_d1b860 slots[1];
};

struct Table_d1b860 {
    Storage_d1b860* storage;
};

struct Arguments_d1b860 {
    const NameRef_d1b860* key;
    const Value_d1b860* value;
};

void Grow_d1b860(Table_d1b860* table, void* context, std::uint64_t capacity);
void MoveSlot_d1b860(Slot_d1b860* destination, Slot_d1b860* source);

void Functiond1b860(Table_d1b860* table, void* context, const Arguments_d1b860& arguments, std::uint64_t hash);
