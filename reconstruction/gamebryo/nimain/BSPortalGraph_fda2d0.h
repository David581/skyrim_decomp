// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSPortalGraph, portals, BSPortal: CRASHLOGGER_PDB(59818@2026.10.24)
// RemovePortal, PortalListNode, PortalList, FindPos, RemoveHead, RemoveTail, RemovePos, Remove, next, prev, element, head, tail, count, unrecovered00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void operator delete(void* a_object, std::size_t a_size) noexcept;

struct BSPortal;

template <class T>
struct PortalListNode
{
    PortalListNode* next;  // 00
    PortalListNode* prev;  // 08
    T element;             // 10
};
static_assert(sizeof(PortalListNode<BSPortal*>) == 0x18, "PortalListNode size");

template <class T>
struct PortalList
{
    // Searches the list for the first node holding a_value.
    PortalListNode<T>* FindPos(const T& a_value) const
    {
        PortalListNode<T>* pos = head;
        while (pos != nullptr) {
            PortalListNode<T>* current = pos;
            const T& value = pos->element;
            pos = pos->next;
            if (a_value == value) {
                return current;
            }
        }
        return nullptr;
    }

    // Removes and deletes the head node of the list.
    void RemoveHead()
    {
        PortalListNode<T>* old = head;
        head = old->next;
        if (head != nullptr) {
            head->prev = nullptr;
        } else {
            tail = nullptr;
        }
        old->element = nullptr;
        delete old;
        --count;
    }

    // Removes and deletes the tail node of the list.
    void RemoveTail()
    {
        PortalListNode<T>* old = tail;
        tail = old->prev;
        if (tail != nullptr) {
            tail->next = nullptr;
        } else {
            head = nullptr;
        }
        old->element = nullptr;
        delete old;
        --count;
    }

    // Unlinks and deletes the specified list node.
    void RemovePos(PortalListNode<T>* a_pos)
    {
        if (a_pos == head) {
            RemoveHead();
        } else if (a_pos == tail) {
            RemoveTail();
        } else {
            PortalListNode<T>* prev = a_pos->prev;
            PortalListNode<T>* next = a_pos->next;
            if (prev != nullptr) {
                prev->next = next;
            }
            if (next != nullptr) {
                next->prev = prev;
            }
            a_pos->element = nullptr;
            delete a_pos;
            --count;
        }
    }

    // Removes the first occurrence of a_value from the list.
    void Remove(const T& a_value)
    {
        PortalListNode<T>* pos = FindPos(a_value);
        if (pos != nullptr) {
            RemovePos(pos);
        }
    }

    PortalListNode<T>* head;  // 00
    PortalListNode<T>* tail;  // 08
    std::uint32_t count;      // 10
};
static_assert(sizeof(PortalList<BSPortal*>) == 0x18, "PortalList size");

struct BSPortalGraph
{
    void RemovePortal(BSPortal* a_portal);  // compared: 0xfda2d0

    std::uint8_t unrecovered00[0x28];  // 00
    PortalList<BSPortal*> portals;     // 28
};
static_assert(offsetof(BSPortalGraph, portals) == 0x28, "BSPortalGraph::portals offset");
