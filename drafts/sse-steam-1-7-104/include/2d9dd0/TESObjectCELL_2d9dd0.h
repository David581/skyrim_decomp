// Source exposure: mixed (the pinned image listing; community declarations; the shared memory context header).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectREFR, TESForm, BSHandleRefObject: EXE_RTTI
// TESObjectCELL::loadedData, LOADED_CELL_DATA, LOADED_CELL_DATA::activatingRefs, BSSimpleList, BSSimpleList::Node, item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer, LookupReferenceByHandle, TESForm::RemoveChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::Function2d9dd0, RemoveEntry, HoldsNothing, HandleValue, Matches, IsSet: GUESS(low)
// handle, wanted, reference, changeFlags, kChangeFlag2d9dd0, Slot01, Slot0A, Release, IncreaseCount, DecreaseCount, useCount, pointer, value, previous, current, follower, doomed, bytes, block: GUESS(low)
// kCellMemoryContext, unk00, unk08, unk0C: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (resemblance only; file not opened); NiPointer::~NiPointer
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/tallgrassshaderproperty_decls.h:106 (resemblance only; file not opened); NiPointer::~NiPointer
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5584 (file opened while drafting); BSSimpleList::RemoveItem has the same inline-head removal as RemoveEntry, which was written from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "AutoMemContext.h"

struct HandleValue
{
    HandleValue() : value(0) {}

    bool IsSet() const { return value != 0; }
    bool Matches(const HandleValue& other) const { return value == other.value; }

    std::uint32_t value;
};

template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        // nodes come from the engine heap
        static void* operator new(std::size_t bytes);
        static void operator delete(void* block);

        // a node owns the rest of its chain and frees it one node at a time
        ~Node()
        {
            while (next) {
                Node* doomed = next;
                next = doomed->next;
                doomed->next = nullptr;
                delete doomed;
            }
        }

        T item;
        Node* next;
    };

    bool HoldsNothing() const { return !head.next && !head.item.IsSet(); }

    // Unlinks the first node holding the wanted item; the inline head node is refilled from its follower.
    void RemoveEntry(const T& wanted)
    {
        if (!wanted.IsSet() || HoldsNothing()) {
            return;
        }
        Node* previous = &head;
        for (Node* current = &head; current; current = current->next) {
            if (current->item.Matches(wanted)) {
                if (current == &head) {
                    Node* follower = head.next;
                    if (follower) {
                        head.next = follower->next;
                        head.item = follower->item;
                        follower->next = nullptr;
                        delete follower;
                    } else {
                        head.item = T();
                    }
                } else {
                    previous->next = current->next;
                    current->next = nullptr;
                    delete current;
                }
                return;
            }
            previous = current;
        }
    }

    Node head;
};

class TESForm
{
public:
    virtual ~TESForm();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void RemoveChange(std::uint32_t changeFlags);

    std::uint8_t unk08[0x18];
};
static_assert(0x20 == sizeof(TESForm), "the form part spans 0x20 bytes");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void Release();

    void DecreaseCount()
    {
        // locked decrement; the low ten bits hold the count
        if ((_InterlockedDecrement(reinterpret_cast<volatile long*>(&useCount)) & 0x3FF) == 0) {
            Release();
        }
    }

    std::uint32_t useCount;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer() : pointer(nullptr) {}
    ~NiPointer()
    {
        if (pointer) {
            pointer->DecreaseCount();
        }
    }

    T* operator->() const { return pointer; }
    explicit operator bool() const { return pointer != nullptr; }

    T* pointer;
};

bool LookupReferenceByHandle(const HandleValue& handle, NiPointer<TESObjectREFR>& reference);

struct LOADED_CELL_DATA
{
    std::uint8_t unk00[0xF0];
    // F0
    BSSimpleList<HandleValue> activatingRefs;
};

class TESObjectCELL
{
public:
    enum : std::uint32_t
    {
        kCellMemoryContext = 0x6A,
        kChangeFlag2d9dd0 = 0x4000000
    };

    void Function2d9dd0(const HandleValue& handle);

    std::uint8_t unk00[0x130];
    // 130
    LOADED_CELL_DATA* loadedData;
};
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "loaded data at 0x130");
