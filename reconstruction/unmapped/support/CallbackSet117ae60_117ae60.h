// Source exposure: binary-analysis (the pinned image listing; the included header is labelled there).
// Code origin: adapted from the merged unmapped/support/FreeFunction_117acc0, with a node that is given as two references; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: CallbackSet117ae60::SetAt follows Function117acc0 of unmapped/support/FreeFunction_117acc0 (CC0-1.0).
// KeyStr_117acc0, Value_117acc0: from unmapped/support/FreeFunction_117acc0.h, labelled there
// NodeRef117ae60, CallbackNode117ae60, CallbackSlot117ae60, CallbackTable117ae60, CallbackSet117ae60: GUESS(low) STANDIN; declared again because Node_117acc0 and Entry_117acc0 of FreeFunction_117acc0.h cannot be made from two references, and CallbackEntry117b3e0 has no copy constructor
// SetAt: GUESS(low); the name that the merged unmapped/support/AddCallbackVisitor.h gives this function, there with the set as a second argument and its own types
// SetCapacity, CheckExpand, GetSlot, Clear, kEmpty, kEndOfChain, name, callback, next, hash, node, entryCount, sizeMask, slots, table: GUESS(low)
// a_ref, a_other, a_next, a_memAddr, a_hash, a_capacity, a_index, index, natural, blankIndex, blank, collidedIndex, slot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "FreeFunction_117acc0.h"

// A name and a callback that are to be copied into a table.
struct NodeRef117ae60
{
    const KeyStr_117acc0* name;      // 00
    const Value_117acc0*  callback;  // 08
};

// A callback under the name of its method.
struct CallbackNode117ae60
{
    // Copies the name and the callback.
    explicit CallbackNode117ae60(const NodeRef117ae60& a_ref) :
        name(*a_ref.name),
        callback(*a_ref.callback)
    {
    }

    // Replaces the name and the callback.
    void operator=(const NodeRef117ae60& a_ref)
    {
        name = *a_ref.name;
        callback = *a_ref.callback;
    }

    KeyStr_117acc0 name;      // 00
    Value_117acc0  callback;  // 08
};
static_assert(offsetof(CallbackNode117ae60, callback) == 0x08, "CallbackNode117ae60::callback offset");
static_assert(sizeof(CallbackNode117ae60) == 0x18, "CallbackNode117ae60 size");

// One slot of the table.
struct CallbackSlot117ae60
{
    static constexpr std::ptrdiff_t kEmpty = -2;
    static constexpr std::ptrdiff_t kEndOfChain = -1;

    CallbackSlot117ae60(const CallbackSlot117ae60& a_other);  // callee at 0x117b030

    // Fills a slot; the hash is stored afterwards.
    CallbackSlot117ae60(const NodeRef117ae60& a_ref, std::ptrdiff_t a_next) :
        next(a_next),
        node(a_ref)
    {
    }

    void Clear();  // callee at 0x117b3e0, matched as CallbackEntry117b3e0::Clear

    std::ptrdiff_t      next;  // 00, the index of the next slot of the chain
    std::size_t         hash;  // 08, the index at which the chain of this slot starts
    CallbackNode117ae60 node;  // 10
};
static_assert(offsetof(CallbackSlot117ae60, node) == 0x10, "CallbackSlot117ae60::node offset");
static_assert(sizeof(CallbackSlot117ae60) == 0x28, "CallbackSlot117ae60 size");

// The memory block of a set.
struct CallbackTable117ae60
{
    std::size_t         entryCount;  // 00
    std::size_t         sizeMask;    // 08
    CallbackSlot117ae60 slots[1];    // 10, the block holds sizeMask + 1 of them
};
static_assert(offsetof(CallbackTable117ae60, slots) == 0x10, "CallbackTable117ae60::slots offset");

// guess: the callbacks of a delegate by name, a closed hash table in one block of the heap.
struct CallbackSet117ae60
{
    // Adds a callback. It does not look for an entry with the same name.
    void SetAt(void* a_memAddr, const NodeRef117ae60& a_ref, std::size_t a_hash);  // compared: 0x117ae60

    // guess: moves the entries into a new block with room for a_capacity of them.
    void SetCapacity(void* a_memAddr, std::size_t a_capacity);  // callee at 0x117b660

    // Makes the first block, or a larger one when more than four fifths of the slots are in use.
    void CheckExpand(void* a_memAddr)
    {
        if (!table) {
            SetCapacity(a_memAddr, 8);
        } else if (table->entryCount * 5 > (table->sizeMask + 1) * 4) {
            SetCapacity(a_memAddr, (table->sizeMask + 1) * 2);
        }
    }

    // Returns the slot at an index.
    CallbackSlot117ae60& GetSlot(std::size_t a_index) { return table->slots[a_index]; }

    CallbackTable117ae60* table;  // 00
};
