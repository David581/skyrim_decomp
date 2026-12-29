// Source exposure: mixed (CommonLibSSE-NG array declarations; merged repository headers; the pinned image listing).
// Code origin: original from the pinned image listing; the array resize is shaped like CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReleaseCharacter_dd66e0, Object_dd66e0, ObjectPtr_dd66e0, Character_dd66e0, CharacterPtr_dd66e0, CharacterArrayStorage_dd66e0, CharacterArray_dd66e0, Definition_dd66e0, ResourceId_dd66e0, Environment_dd66e0, PrototypeStore_dd66e0, Base00_dd66e0, Base18_dd66e0, Base98_dd66e0, CharacterBase_dd66e0, Character110_dd66e0: GUESS(low) STANDIN; layouts hold only what is reached
// ResizeNoConstruct, Resize, DestructArray, ConstructArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// A collected script object; the counter shares its word with the collector's marks.
struct Object_dd66e0
{
    void ReleaseInternal();  // callee at 0xcf6c80

    void AddRef() { refCount = (refCount + 1) & 0x8FFFFFFF; }
    void Release()
    {
        if (refCount & 0x3FFFFFF) {
            --refCount;
            ReleaseInternal();
        }
    }

    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
};

// A counted pointer to a script object.
struct ObjectPtr_dd66e0
{
    ObjectPtr_dd66e0& operator=(Object_dd66e0* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = a_object;
        return *this;
    }

    Object_dd66e0* object;  // 00
};

// A character held by the list.
struct Character_dd66e0;

void ReleaseCharacter_dd66e0(Character_dd66e0* a_character);  // callee at 0xcf3270

// A counted pointer to a character.
struct CharacterPtr_dd66e0
{
    CharacterPtr_dd66e0() : character(nullptr) {}
    ~CharacterPtr_dd66e0()
    {
        if (character) {
            ReleaseCharacter_dd66e0(character);
        }
    }

    Character_dd66e0* character;  // 00
};

// The storage of the growable list of characters.
struct CharacterArrayStorage_dd66e0
{
    CharacterArrayStorage_dd66e0() : data(nullptr), size(0), capacity(0) {}

    void Reserve(const void* a_heapAddress, std::size_t a_capacity);  // callee at 0xddafb0

    static void DestructArray(CharacterPtr_dd66e0* a_element, std::size_t a_count)
    {
        CharacterPtr_dd66e0* element = a_element + a_count - 1;
        for (std::size_t i = 0; i < a_count; ++i, --element) {
            element->~CharacterPtr_dd66e0();
        }
    }

    static void ConstructArray(CharacterPtr_dd66e0* a_element, std::size_t a_count)
    {
        for (std::size_t i = 0; i < a_count; ++i) {
            ::new (a_element + i) CharacterPtr_dd66e0;
        }
    }

    void ResizeNoConstruct(const void* a_heapAddress, std::size_t a_size)
    {
        const std::size_t oldSize = size;
        if (a_size < oldSize) {
            DestructArray(data + a_size, oldSize - a_size);
            if (a_size < (capacity >> 1)) {
                Reserve(a_heapAddress, a_size);
            }
        } else if (a_size >= capacity) {
            Reserve(a_heapAddress, a_size + (a_size >> 2));
        }
        size = a_size;
    }

    CharacterPtr_dd66e0* data;      // 00
    std::size_t          size;      // 08
    std::size_t          capacity;  // 10
};

// The growable list of characters.
struct CharacterArray_dd66e0 : CharacterArrayStorage_dd66e0
{
    void Resize(std::size_t a_size)
    {
        const std::size_t oldSize = size;
        ResizeNoConstruct(this, a_size);
        if (a_size > oldSize) {
            ConstructArray(data + oldSize, a_size - oldSize);
        }
    }
};
static_assert(sizeof(CharacterArray_dd66e0) == 0x18, "CharacterArray_dd66e0 size");

// The definition that the object is made from.
struct Definition_dd66e0
{
    std::uint8_t  unk00[0x20];     // 00
    std::uint8_t  flag;            // 20
    std::uint64_t unk28;           // 28
    std::uint64_t characterCount;  // 30
    std::uint64_t unk38[4];        // 38
    void*         unk58;           // 58
};
static_assert(offsetof(Definition_dd66e0, characterCount) == 0x30, "Definition_dd66e0::characterCount offset");
static_assert(offsetof(Definition_dd66e0, unk58) == 0x58, "Definition_dd66e0::unk58 offset");

// A resource number, passed by value.
struct ResourceId_dd66e0
{
    ResourceId_dd66e0(const ResourceId_dd66e0& a_other) : value(a_other.value) {}

    std::uint32_t value;  // 00
};

struct Environment_dd66e0;

// The store that hands out the script prototypes.
struct PrototypeStore_dd66e0
{
    Object_dd66e0* GetPrototype(Environment_dd66e0* a_environment, int a_type);  // callee at 0xd27540
};

// The three bases of the character, each with its own virtual table.
struct Base00_dd66e0
{
    virtual ~Base00_dd66e0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct Base18_dd66e0
{
    virtual void Slot00_dd66e0();

    void*         unk20;      // 20
    std::uint64_t unk28[14];  // 28
};

struct Base98_dd66e0
{
    virtual void Slot00Base98_dd66e0();

    std::uint64_t    unkA0;        // A0
    ObjectPtr_dd66e0 prototype;    // A8
    std::uint64_t    unkB0[7];     // B0
    std::uint32_t    flags;        // E8
    std::uint64_t    unkF0[4];     // F0
};

struct CharacterBase_dd66e0 : Base00_dd66e0, Base18_dd66e0, Base98_dd66e0
{
    CharacterBase_dd66e0(void* a_parent, void* a_root, ResourceId_dd66e0 a_id);  // callee at 0xd302f0

    Environment_dd66e0*    GetEnvironment();     // callee at 0xd33360
    PrototypeStore_dd66e0* GetPrototypeStore();  // callee at 0xd33a90
};
static_assert(sizeof(CharacterBase_dd66e0) == 0x110, "CharacterBase_dd66e0 size");

struct Character110_dd66e0 : CharacterBase_dd66e0
{
    Character110_dd66e0(Definition_dd66e0* a_definition, void* a_parent, void* a_root, ResourceId_dd66e0 a_id);  // compared: 0xdd66e0

    void Loadddb2d0_dd66e0(void* a_data);  // callee at 0xddb2d0
    void Finishdda760_dd66e0();          // callee at 0xdda760

    Definition_dd66e0*    definition;  // 110
    void*                 unk118;      // 118
    CharacterArray_dd66e0 characters;  // 120
    void*                 unk138;      // 138
    std::uint32_t         unk140;      // 140
    void*                 unk148;      // 148
};
static_assert(offsetof(Character110_dd66e0, characters) == 0x120, "Character110_dd66e0::characters offset");
static_assert(offsetof(Character110_dd66e0, unk148) == 0x148, "Character110_dd66e0::unk148 offset");
