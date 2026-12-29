// Source exposure: binary-analysis (the pinned image listing; the included header is labelled there).
// Code origin: adapted from the merged unmapped/support/FreeFunction_117acc0, with a node that is given as two references; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x117ae60 CallbackSet117ae60::SetAt
// CI hash: 0x117ae60 ?SetAt@CallbackSet117ae60@@QEAAXPEAXAEBUNodeRef117ae60@@_K@Z
// Adapted bodies: CallbackSet117ae60::SetAt follows Function117acc0 of unmapped/support/FreeFunction_117acc0 (CC0-1.0).
#include "CallbackSet117ae60_117ae60.h"

// Adds a callback at the slot its hash names. What is in that slot moves to a free one: it becomes the next slot of the
// same chain, or its own chain is led to its new place. It does not look for an entry with the same name.
void CallbackSet117ae60::SetAt(void* a_memAddr, const NodeRef117ae60& a_ref, std::size_t a_hash)
{
    CheckExpand(a_memAddr);
    a_hash &= table->sizeMask;
    ++table->entryCount;

    const std::ptrdiff_t       index = static_cast<std::ptrdiff_t>(a_hash);
    CallbackSlot117ae60* const natural = &GetSlot(index);

    if (natural->next == CallbackSlot117ae60::kEmpty) {
        new (natural) CallbackSlot117ae60(a_ref, CallbackSlot117ae60::kEndOfChain);
    } else {
        std::ptrdiff_t blankIndex = index;
        do {
            blankIndex = (blankIndex + 1) & table->sizeMask;
        } while (GetSlot(blankIndex).next != CallbackSlot117ae60::kEmpty);
        CallbackSlot117ae60* const blank = &GetSlot(blankIndex);

        if (natural->hash == static_cast<std::size_t>(index)) {
            new (blank) CallbackSlot117ae60(*natural);
            natural->node = a_ref;
            natural->next = blankIndex;
        } else {
            std::ptrdiff_t collidedIndex = natural->hash;
            for (;;) {
                CallbackSlot117ae60* const slot = &GetSlot(collidedIndex);
                if (slot->next == index) {
                    new (blank) CallbackSlot117ae60(*natural);
                    slot->next = blankIndex;
                    break;
                }
                collidedIndex = slot->next;
            }
            natural->node = a_ref;
            natural->next = CallbackSlot117ae60::kEndOfChain;
        }
    }

    natural->hash = a_hash;
}
