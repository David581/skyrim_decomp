// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Explosion, TESObjectREFR, Actor, NiAVObject, AsNode, BSSimpleList, formType, FormType, FormType::ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// DamageNodeIndexOf6972a0: GUESS(low); the name of the merged unit skyrim_shared/actors/PlayerCharacter_6972a0.h
// Explosion::Function7e86d0, DamageNodeData, DamageNodeRecord, DamageNodeRecord::node, DamageNodeRecord::time, records, actor, PushFront, IsEmpty, kNoDamageNode, kDamageContext, Slot01, Slot02, unk*, a_*: GUESS(low)
// item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle, NiPointer, BSHandleRefObject, AutoMemContext, MemoryManager: from the included headers, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_8_f4_mbstarrayheap-bstarray-bsuntypedpointerhandle.cpp:369 resembles BSSimpleList::operator delete (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"
#include "../skyrim/ai/BSPointerHandleManagerInterface.h"

enum class FormType : std::uint8_t
{
    ActorCharacter = 62
};

// Partial view of a form.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[5];     // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class NiAVObject
{
public:
    virtual ~NiAVObject();             // 00
    virtual void        Slot01();      // 01
    virtual void        Slot02();      // 02
    virtual NiAVObject* AsNode();      // 03
};

class Actor : public TESObjectREFR
{
public:
    // The damage node the hit node belongs to, or -1.
    std::int32_t DamageNodeIndexOf6972a0(NiAVObject* a_hitNode);  // callee at 0x6972a0
};

// A list that starts with its first item. The merged bscore/BSSimpleList_183090.h has no way to put an item in front.
template <class T>
struct BSSimpleList
{
    // Takes the memory of a node from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_node) { MemoryManager::Instance().Deallocate(a_node, false); }

    // A node with one item and nothing behind it.
    explicit BSSimpleList(const T& a_item) : item(a_item), next(nullptr) {}

    bool IsEmpty() const { return !next && !item; }

    // Puts the item in front; the one that was first moves to a new node.
    void PushFront(const T& a_item)
    {
        if (item) {
            BSSimpleList* const moved = new BSSimpleList(item);
            moved->next = next;
            next = moved;
        }
        item = a_item;
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<void*>) == 0x10, "BSSimpleList size");

// When a damage node was last marked.
struct DamageNodeRecord
{
    std::int32_t node;  // 00
    float        time;  // 04
};

struct DamageNodeData
{
    ObjectRefHandle                 actor;    // 00
    BSSimpleList<DamageNodeRecord*> records;  // 08
};
static_assert(offsetof(DamageNodeData, records) == 0x08, "DamageNodeData::records offset");

class Explosion
{
public:
    // Records the damage node of the hit on the actor of the data.
    void Function7e86d0(DamageNodeData* a_data, NiAVObject* a_hit, float a_time);  // compared: 0x7e86d0
};
