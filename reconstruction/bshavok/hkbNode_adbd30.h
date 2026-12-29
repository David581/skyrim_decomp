// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB layouts; through hkReferencedObject.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; the members follow merged bshavok/hkbNode.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbNode_adbd30, hkbBindable_adbd30: EXE_RTTI STANDIN; hkbNode and hkbBindable, whose merged header has no copy constructor
// variableBindingSet, cachedBindables, areBindablesCached, userData, name, id, cloneState: CRASHLOGGER_PDB(59818@2026.10.24)
// CountedObject_adbd30: GUESS(low) STANDIN; stands for hkReferencedObject with its constructor in place, which the merged header does not declare
// BindingSetPtr_adbd30, NodeName_adbd30, BindableArray_adbd30, ptr, data, size, capacityAndFlags, AddReference_aa26b0, a_source, a_object: GUESS(low) STANDIN
// kCopy, kCopied: GUESS(low); values of cloneState
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject.h"

// A counted pointer to the set of variable bindings; a copy takes a reference of its own.
struct BindingSetPtr_adbd30
{
    BindingSetPtr_adbd30(const BindingSetPtr_adbd30& a_source)
    {
        if (a_source.ptr != nullptr) {
            AddReference_aa26b0(a_source.ptr);
        }
        ptr = a_source.ptr;
    }

    static void AddReference_aa26b0(hkReferencedObject* a_object);  // hkReferencedObject::AddReference, callee at 0xaa26b0

    hkReferencedObject* ptr;  // 00
};

// The string that names a node.
struct NodeName_adbd30
{
    NodeName_adbd30(const NodeName_adbd30& a_source, bool a_copy);  // callee at 0xaa7780

    char* data;  // 00
};

struct BindableArray_adbd30
{
    void**       data = nullptr;                                             // 00
    std::int32_t size = 0;                                                   // 08
    std::int32_t capacityAndFlags = static_cast<std::int32_t>(0x80000000u);  // 0C
};

// A new counted object: its size is not recorded, and it holds one reference.
class CountedObject_adbd30 : public hkReferencedObject
{
public:
    CountedObject_adbd30()
    {
        memSizeAndFlags = 0xFFFF;
        referenceCount = 1;
    }
    ~CountedObject_adbd30() override;
};

class hkbBindable_adbd30 : public CountedObject_adbd30
{
public:
    hkbBindable_adbd30(const hkbBindable_adbd30& a_source) :
        variableBindingSet(a_source.variableBindingSet),
        areBindablesCached(false)
    {}
    ~hkbBindable_adbd30() override;

    BindingSetPtr_adbd30 variableBindingSet;  // 10
    BindableArray_adbd30 cachedBindables;     // 18
    bool                 areBindablesCached;  // 28
};

class hkbNode_adbd30 : public hkbBindable_adbd30
{
public:
    static constexpr std::uint8_t kCopied = 1;
    static constexpr std::uint8_t kCopy = 2;

    hkbNode_adbd30(hkbNode_adbd30& a_source);  // compared: 0xadbd30
    ~hkbNode_adbd30() override;

    std::uint64_t   userData;    // 30
    NodeName_adbd30 name;        // 38
    std::uint16_t   id;          // 40
    std::uint8_t    cloneState;  // 42
};
static_assert(offsetof(hkbNode_adbd30, name) == 0x38, "hkbNode_adbd30::name offset");
static_assert(sizeof(hkbNode_adbd30) == 0x48, "hkbNode_adbd30 size");
