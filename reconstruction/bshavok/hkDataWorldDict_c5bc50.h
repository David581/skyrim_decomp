// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/hkbNode.h, community declarations and CrashLogger PDB layouts; through the included map header, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkDataWorldDict_c5bc50, hkDataObjectDict_c5bc50, hkDataObjectImpl_c5bc50, hkDataRefCounted_c5bc50: EXE_RTTI; hkDataWorldDict, hkDataObjectDict and its bases, partial views, the address suffix is added here
// NewObject, ObjectTracker_c5bc50, ClassData_c5bc50, ClassRef_c5bc50, ObjectRef_c5bc50, MemberArray_c5bc50, GetClassKey, Slot01, a_class, a_object, a_size: GUESS(low)
// memSizeAndFlags, unk0A, referenceCount, cls, object, tracker, members, data, size, capacityAndFlags, firstObject, objectsOfClass, unk00, unk08: GUESS(low)
// hkMemoryRouter, g_hkMemoryRouterTlsSlot, allocator58, BlockAlloc: from bshavok/hkbNode.h, labelled there
// hkSerializeMultiMap_c61700: from unmapped/support/hkSerializeMultiMap_c61700.h, labelled there
// unk10, unk18, unk20, unk28, unk30, unk38, unk40: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode.h"
#include "unmapped/support/hkSerializeMultiMap_c61700.h"

// A counted object of the data world; a new one has no reference yet.
class hkDataRefCounted_c5bc50
{
public:
    hkDataRefCounted_c5bc50() :
        memSizeAndFlags(0xFFFF),
        unk0A(0),
        referenceCount(0)
    {
    }

    // A block from the heap of the calling thread, which notes its own size.
    static void* operator new(std::size_t a_size)
    {
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        auto* object = static_cast<hkDataRefCounted_c5bc50*>(router->allocator58->BlockAlloc(static_cast<std::int32_t>(a_size)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }

    virtual ~hkDataRefCounted_c5bc50();

    std::uint16_t memSizeAndFlags;  // 08
    std::uint16_t unk0A;            // 0A
    std::int32_t  referenceCount;   // 0C
};

class hkDataObjectImpl_c5bc50 : public hkDataRefCounted_c5bc50
{
public:
    ~hkDataObjectImpl_c5bc50() override;
    virtual void          Slot01();
    virtual std::uint64_t GetClassKey();  // 02
};

// The class of a data object, as far as it is counted.
struct ClassData_c5bc50
{
    std::uint64_t unk00;           // 00
    std::uint32_t unk08;           // 08
    std::int32_t  referenceCount;  // 0C
};

// A counted reference to a class, which may be empty.
struct ClassRef_c5bc50
{
    ClassRef_c5bc50(ClassData_c5bc50* a_class)
    {
        if (a_class) {
            ++a_class->referenceCount;
        }
        cls = a_class;
    }

    ClassData_c5bc50* cls;  // 00
};

// An array that starts empty and owns no storage.
struct MemberArray_c5bc50
{
    MemberArray_c5bc50() :
        data(nullptr),
        size(0),
        capacityAndFlags(static_cast<std::int32_t>(0x80000000))
    {
    }

    void*        data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};

// The merged views of hkDataObjectDict have neither a table nor a constructor.
class hkDataObjectDict_c5bc50 : public hkDataObjectImpl_c5bc50
{
public:
    // Makes an object of the given class without any member values.
    hkDataObjectDict_c5bc50(ClassData_c5bc50* a_class) :
        cls(a_class)
    {
    }
    ~hkDataObjectDict_c5bc50() override;

    ClassRef_c5bc50    cls;      // 10
    MemberArray_c5bc50 members;  // 18
};
static_assert(offsetof(hkDataObjectDict_c5bc50, members) == 0x18, "member values offset");
static_assert(sizeof(hkDataObjectDict_c5bc50) == 0x28, "the size its creator asks for");

// Knows all objects of the world.
struct ObjectTracker_c5bc50
{
    // Files an object under its class; the first one is remembered as well.
    void Add(hkDataObjectDict_c5bc50* a_object)
    {
        const std::uint64_t object = reinterpret_cast<std::uint64_t>(a_object);
        objectsOfClass.insert(a_object->GetClassKey(), object);
        if (!firstObject) {
            firstObject = a_object;
        }
    }

    std::uint64_t              unk00;           // 00
    std::uint64_t              unk08;           // 08
    std::uint64_t              unk10;           // 10
    std::uint64_t              unk18;           // 18
    std::uint64_t              unk20;           // 20
    std::uint64_t              unk28;           // 28
    std::uint64_t              unk30;           // 30
    std::uint64_t              unk38;           // 38
    std::uint64_t              unk40;           // 40
    hkDataObjectDict_c5bc50*   firstObject;     // 48
    hkSerializeMultiMap_c61700 objectsOfClass;  // 50
};
static_assert(offsetof(ObjectTracker_c5bc50, objectsOfClass) == 0x50, "map offset");

// The merged views of hkDataWorldDict declare only a class table in the object tracker.
class hkDataWorldDict_c5bc50
{
public:
    hkDataObjectDict_c5bc50* NewObject(const ClassRef_c5bc50& a_class) const;  // compared: 0xc5bc50, slot 4 of the table

    std::uint64_t         unk00;    // 00, the table is the first word
    std::uint64_t         unk08;    // 08
    ObjectTracker_c5bc50* tracker;  // 10
};
static_assert(offsetof(hkDataWorldDict_c5bc50, tracker) == 0x10, "tracker offset");
