// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkbNode.h, community headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StructArrayImplementation_c5f920: EXE_RTTI; the class is StructArrayImplementation, and Object is its nested class
// StructArrayImplementation_c5f920::sub_140B83880: CRASHLOGGER_PDB(59818@2026.10.24)
// hkDataRefCounted: EXE_RTTI
// hkDataRefCounted::unk08, StructArrayImplementation_c5f920::Object::owner, StructArrayImplementation_c5f920::Object::index: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"

class hkDataRefCounted
{
public:
    // Takes a block from the heap of the calling thread's memory router and notes its size in it, as the merged hkReferencedObject does.
    static void* operator new(std::size_t a_size)
    {
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        auto* object = static_cast<hkDataRefCounted*>(router->allocator58->BlockAlloc(static_cast<std::int32_t>(a_size)));
        object->unk08 = a_size;
        return object;
    }

    hkDataRefCounted() : unk08(0xFFFF) {}
    virtual ~hkDataRefCounted();

    std::uint64_t unk08;  // 08
};

// The merged StructArrayImplementation views lack the element object.
class StructArrayImplementation_c5f920
{
public:
    // One element of the array, seen as an object.
    class Object : public hkDataRefCounted
    {
    public:
        Object(StructArrayImplementation_c5f920* a_owner, std::int32_t a_index) :
            owner(a_owner),
            index(a_index)
        {}
        ~Object() override;

        StructArrayImplementation_c5f920* owner;  // 10
        std::int32_t                      index;  // 18
    };
    static_assert(sizeof(Object) == 0x20, "StructArrayImplementation::Object size");

    Object* sub_140B83880(std::int32_t a_index);  // compared: 0xc5f920; vtable slot 15 (hexadecimal)
};
