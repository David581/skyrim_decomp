// Source exposure: mixed (names from the 2013 Skyrim map; community declarations and CrashLogger PDB names through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the list template continues bscore/BSTList.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTListIterator, BSTList_1081fc0::RemoveAt: SYMBOLS(tesv-2013-map); the map has this function for a list of counted bhkEntity pointers next to the collision wrappers
// BSTList_1081fc0: STANDIN SYMBOLS(tesv-2013-map); there BSTList. The merged BSTList with the member this unit compares
// bhkEntity: STANDIN SYMBOLS(tesv-2013-map); only its counted base is declared, the classes between them are left out
// BSTListIterator::node, a_node, a_rhs, a_position, T, Allocator: GUESS(low)
#pragma once

#include "bscore/BSTList.h"
#include "gamebryo/nimain/NiPointer.h"

// A place in a list.
template <class T>
class BSTListIterator
{
public:
    explicit BSTListIterator(BSTListNode<T>* a_node) : node(a_node) {}
    BSTListIterator(const BSTListIterator& a_rhs) : node(a_rhs.node) {}

    BSTListNode<T>* node;  // 00
};

template <class T, template <class> class Allocator>
class BSTList_1081fc0 : public BSTList<T, Allocator>
{
public:
    BSTListIterator<T> RemoveAt(BSTListIterator<T> a_position);  // compared: 0x1081fc0
};

// Takes the node out of the ring, destroys its item and frees it; returns the place of the node after it.
template <class T, template <class> class Allocator>
BSTListIterator<T> BSTList_1081fc0<T, Allocator>::RemoveAt(BSTListIterator<T> a_position)
{
    BSTListNode<T>* node = a_position.node;
    BSTListNode<T>* next = node->next;
    node->prev->next = next;
    node->next->prev = node->prev;
    node->prev = nullptr;
    node->next = nullptr;
    node->item.~T();
    this->Deallocate(node);
    return BSTListIterator<T>(next);
}

// A wrapper of a Havok object that can move or be hit.
class bhkEntity : public NiRefObject
{
};

// Instantiated in the matching .cpp.
extern template BSTListIterator<NiPointer<bhkEntity>> BSTList_1081fc0<NiPointer<bhkEntity>, BSTListHeapAllocator>::RemoveAt(BSTListIterator<NiPointer<bhkEntity>>);
