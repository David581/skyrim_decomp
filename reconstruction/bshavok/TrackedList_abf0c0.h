// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TrackedList_abf0c0, unk08: GUESS(low) STANDIN; the merged NodeBase_abef20.h describes the members; it marks its class novtable, so that no vftable is emitted there
#pragma once

#include <cstddef>
#include <cstdint>

// The class whose destructor is the merged unit unmapped/support/NodeBase_abef20. It is never freed by its own
// destructor: its delete operator is empty.
class TrackedList_abf0c0
{
public:
    TrackedList_abf0c0();
    virtual ~TrackedList_abf0c0();  // 00, callee at 0xabef20

    static void operator delete(void*) {}

    std::uint8_t unk08[0xF0];  // 08
};
static_assert(sizeof(TrackedList_abf0c0) == 0xF8, "the layout of the merged unit NodeBase_abef20");
