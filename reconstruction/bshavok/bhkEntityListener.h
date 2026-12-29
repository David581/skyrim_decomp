// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; through the included headers the public Fallout 4, Fallout 3 and New Vegas siblings).
// Code origin: original reconstruction from the pinned image listing and the virtual table of the class; the ring has the layout of the merged skyrim_shared/audio/Part3f67b0.h, whose counted object has a volatile count.
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 resembles NiPointer::NiPointer (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_3_o2_mbsscraparray-bstarray.cpp:68 resembles Iterator::operator= (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c10000_0_f4_mbsfixedstring.cpp:85 resembles Iterator::operator++ (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntityListener, hkpEntity, EntityAddedCallback, EntityRemovedCallback, EntityShapeSetCallback, EntitySetMotionTypeCallback, EntityDeletedCallback, a_entity, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkEntityListener: EXE_RTTI
// Slot06, Slot07, Slot08, GetListedObject, AddObject, objectMask, unk0C, objects, a_object, ObjectRing, ObjectRing::Iterator, Begin, End, node, a_node, a_rhs, a_place, found, place, end, nextNode, previousNode, held, sentinel, FreeNode, ObjectRing::EnsureSentinel, ObjectRing::PushFront, ObjectRing::Find, ObjectRing::Erase, NewNode, CreateNode, kListenerMemoryContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"
#include "../gamebryo/nimain/NiRefObject_435d30.h"

class hkpEntity;

// The allocation context the listeners switch to.
const std::uint32_t kListenerMemoryContext = 0x38;

// Holds one reference to an object.
template <class T>
class NiPointer
{
public:
    explicit NiPointer(T* a_object) : _ptr(a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
    }
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    bool operator==(const T* a_object) const { return _ptr == a_object; }

    T* _ptr;  // 00
};

// A ring of counted references that starts and ends at a sentinel node.
class ObjectRing
{
public:
    struct Node
    {
        Node*                  nextNode;      // 00
        Node*                  previousNode;  // 08
        NiPointer<NiRefObject> held;          // 10
    };
    static_assert(offsetof(Node, held) == 0x10, "Node object offset");

    static void  FreeNode(Node* a_node) { MemoryManager::Instance().Deallocate(a_node, false); }
    static Node* NewNode() { return static_cast<Node*>(MemoryManager::Instance().Allocate(sizeof(Node), 0, false)); }

    // A node that holds a new reference; null when memory runs out.
    static Node* CreateNode(NiRefObject* a_object)
    {
        Node* node = NewNode();
        if (node) {
            new (&node->held) NiPointer<NiRefObject>(a_object);
        }
        return node;
    }

    // A place in the ring.
    class Iterator
    {
    public:
        explicit Iterator(Node* a_node) : node(a_node) {}
        Iterator(const Iterator& a_rhs) : node(a_rhs.node) {}
        Iterator& operator=(const Iterator& a_rhs)
        {
            node = a_rhs.node;
            return *this;
        }

        bool operator==(const Iterator& a_rhs) const { return node == a_rhs.node; }
        bool operator!=(const Iterator& a_rhs) const { return node != a_rhs.node; }

        Iterator& operator++()
        {
            node = node->nextNode;
            return *this;
        }

        Node* node;  // 00
    };

    Iterator Begin() const { return Iterator(sentinel ? sentinel->nextNode : nullptr); }
    Iterator End() const { return Iterator(sentinel); }

    // Makes the sentinel when there is none yet; false when memory runs out.
    bool EnsureSentinel()
    {
        if (sentinel) {
            return true;
        }
        sentinel = NewNode();
        if (sentinel) {
            sentinel->nextNode = sentinel;
            sentinel->previousNode = sentinel;
        }
        return sentinel != nullptr;
    }

    // Puts a new reference right behind the sentinel. Does nothing when memory runs out.
    void PushFront(NiRefObject* a_object)
    {
        if (!EnsureSentinel()) {
            return;
        }
        Node* node = CreateNode(a_object);
        if (node) {
            node->previousNode = sentinel;
            node->nextNode = sentinel->nextNode;
            sentinel->nextNode->previousNode = node;
            sentinel->nextNode = node;
        }
    }

    // Finds the place that holds an object; the end stands for "not found".
    Iterator Find(const NiRefObject* a_object) const
    {
        const Iterator end = End();
        Iterator       place = Begin();
        Iterator       found = end;
        while (place != end && found == end) {
            if (place.node->held == a_object) {
                found = place;
            }
            ++place;
        }
        return found;
    }

    // Takes a place out of the ring, drops its reference and frees its node; leaves the end alone.
    void Erase(Iterator a_place)
    {
        if (a_place != End()) {
            a_place.node->previousNode->nextNode = a_place.node->nextNode;
            a_place.node->nextNode->previousNode = a_place.node->previousNode;
            a_place.node->previousNode = nullptr;
            a_place.node->nextNode = nullptr;
            a_place.node->held.~NiPointer();
            FreeNode(a_place.node);
        }
    }

    Node* sentinel;  // 00
};

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();                                   // 00
    virtual void EntityAddedCallback(hkpEntity* a_entity);          // 01
    virtual void EntityRemovedCallback(hkpEntity* a_entity);        // 02
    virtual void EntityShapeSetCallback(hkpEntity* a_entity);       // 03
    virtual void EntitySetMotionTypeCallback(hkpEntity* a_entity);  // 04
    virtual void EntityDeletedCallback(hkpEntity* a_entity);        // 05
};

// Keeps a reference to every engine object of the wanted kinds that is in the world.
class bhkEntityListener : public hkpEntityListener
{
public:
    ~bhkEntityListener() override;
    void EntityAddedCallback(hkpEntity* a_entity) override;    // 01, at 0x1081b50
    void EntityRemovedCallback(hkpEntity* a_entity) override;  // 02, compared: 0x1081a20

    virtual void         Slot06() = 0;                         // 06
    virtual void         Slot07();                             // 07
    virtual void         Slot08();                             // 08
    virtual NiRefObject* GetListedObject(hkpEntity* a_entity);  // 09, at 0x1081f00: the engine object of a body, or null when its kind is not wanted

    void AddObject(NiRefObject* a_object);  // compared: 0x1081cb0

    std::uint32_t objectMask;  // 08
    std::uint8_t  unk0C;       // 0C
    ObjectRing    objects;     // 10
};
static_assert(offsetof(bhkEntityListener, objects) == 0x10, "bhkEntityListener::objects offset");
static_assert(sizeof(bhkEntityListener) == 0x18, "bhkEntityListener size");
