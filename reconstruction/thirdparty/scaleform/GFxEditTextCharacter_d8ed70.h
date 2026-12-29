// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and bodies through GHashSetBase.h, HeapString.h and the headers they include).
// Code origin: written from the pinned image listing; NamedObjectsd8ed70::Set is adapted from the merged FreeFunction_d9e970.h and GHashSetBase.h, whose table and lookup it uses.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxEditTextCharacter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view, declared again because GFxEditTextCharacter_d8e180.h, whose name mapping is kept, types what this member points to as one untyped pointer
// SetNamedObject, mapping, unk000, a_name, a_object, name, value: GUESS(low); the caller at 0xd8ace0 tests its receiver for the type number of a text field
// NamedObjectsd8ed70, NamedObjectsd8ed70::Set, NameTextd8ed70, NodeType, entry, node, hashValue, index, a_key, a_value, a_text, a_left, a_right, a_node, a_size, a_owner, info, kNamedObjectsStatId: STANDIN GUESS(low)
// ObjectRefd8ed70, object, a_source: STANDIN GUESS(low); used in place of the GPtr of GPtr.h, which cannot be made from a plain pointer
// GHash, GHashSetBase, GHashNode, NodeRef, FindIndexCore, HeapString, LocalHeapString, NoCaseHashFunctor, GRefCountNTSImpl, AllocInfo: from GHashSetBase.h, HeapString.h, GRefCountNTSImpl.h and GArrayDataBase_e5f480.h, labelled there
// Adapted bodies: NamedObjectsd8ed70::Set follows StringTable_d9e970::Set in unmapped/support/FreeFunction_d9e970.h (CC0-1.0) and GHashSetBase::Set in thirdparty/scaleform/GHashSetBase.h, there from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:241 (MIT); ObjectRefd8ed70 follows GPtr in thirdparty/scaleform/GPtr.h (MIT)
#pragma once

#include <cstddef>
#include <cstring>

#include "GHashSetBase.h"
#include "GRefCountNTSImpl.h"
#include "HeapString.h"

// The statistics id that the table and its header are booked under.
constexpr std::uint32_t kNamedObjectsStatId = 2;

// Two names are the same when their texts are; upper and lower case differ here, although the hash ignores them.
inline bool operator==(const HeapString& a_left, const HeapString& a_right)
{
    return std::strcmp(a_left.GetDesc()->data, a_right.GetDesc()->data) == 0;
}

// A name made from a plain text.
class NameTextd8ed70 : public LocalHeapString
{
public:
    explicit NameTextd8ed70(const char* a_text);  // callee at 0xcfc860
};

// Owns one count of an object.
class ObjectRefd8ed70
{
public:
    // Shares the object, if there is one.
    explicit ObjectRefd8ed70(GRefCountNTSImpl* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        object = a_object;
    }

    // Shares the object of another one.
    ObjectRefd8ed70(const ObjectRefd8ed70& a_source) :
        ObjectRefd8ed70(a_source.object)
    {
    }

    // Drops the object, if there is one.
    ~ObjectRefd8ed70()
    {
        if (object) {
            object->Release();
        }
    }

    // Takes the new object before it drops the old one.
    void operator=(const ObjectRefd8ed70& a_source)
    {
        if (a_source.object) {
            a_source.object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = a_source.object;
    }

    GRefCountNTSImpl* object;  // 00
};

// One name with its object.
using NodeType = GHashNode<LocalHeapString, ObjectRefd8ed70, HeapString::NoCaseHashFunctor>;

// True when the entry has this name.
inline bool operator==(const NodeType& a_node, const LocalHeapString& a_key)
{
    return a_node.first == a_key;
}

// A table of objects by name that lives on the heap of its owner.
class NamedObjectsd8ed70 : public GHash<LocalHeapString, ObjectRefd8ed70, HeapString::NoCaseHashFunctor, AutoHashAllocator<kNamedObjectsStatId>>
{
public:
    // Allocates from the heap that owns the given address.
    // noexcept: the image tests the new block for null before it clears the table in it.
    static void* operator new(std::size_t a_size, const void* a_owner) noexcept
    {
        AllocInfo info(kNamedObjectsStatId);
        return GMemory::pGlobalHeap->AllocAutoHeap(a_owner, a_size, &info);
    }

    // Replaces what the name has with the object, or adds the name with it.
    void Set(const LocalHeapString& a_key, const ObjectRefd8ed70& a_value)
    {
        const NodeType::NodeRef entry(a_key, a_value);
        const UPInt             hashValue = HeapString::NoCaseHashFunctor()(a_key);
        SPInt                   index = -1;
        if (hash.table) {
            index = hash.FindIndexCore(a_key, hashValue & hash.table->sizeMask);
        }

        if (index >= 0) {
            NodeType& node = hash.GetEntry(index).value;
            node.first = a_key;
            node.second = a_value;
        } else {
            hash.Container::BaseType::Add(&hash, entry, hashValue);
        }
    }
};

// noinline: the image calls this instantiation out of line, at 0xd8c460; HashTypes_d9ed70.cpp has it for the merged table type
extern template void NamedObjectsd8ed70::Container::BaseType::Add(void*, const NodeType::NodeRef&, UPInt);

// A text field that a script can reach.
class GFxEditTextCharacter
{
public:
    void SetNamedObject(const char* a_name, GRefCountNTSImpl* a_object);  // compared: 0xd8ed70

    std::uint8_t        unk000[0x1B8];  // 000
    NamedObjectsd8ed70* mapping;        // 1B8
};
static_assert(offsetof(GFxEditTextCharacter, mapping) == 0x1B8, "GFxEditTextCharacter::mapping offset");
