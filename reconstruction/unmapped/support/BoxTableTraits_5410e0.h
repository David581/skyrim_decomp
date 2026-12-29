// Source exposure: mixed (the pinned image listing; through the included headers, sibling game-code names, names from the 2013 linker map, community declarations and public symbol names).
// Code origin: another instance of the merged table template of unmapped/support/BoxScatterTable_9b7100.h, whose destructor follows unmapped/support/FreeFunction_11f7740; the traits are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BoxScatterTable::~BoxScatterTable and its helpers, used unchanged from unmapped/support/BoxScatterTable_9b7100.h, which adapts 0x11f7740 (unmapped/support/FreeFunction_11f7740)
// BoxTableTraits_5410e0, Discard, EntryType, a_key, a_value: GUESS(low)
// BoxScatterTable, BSFixedString, BSTScatterTableEntry, BSTScatterTableDefaultKVStorage, BoxPointer, Shared5414f0: from the headers used below, labelled there
#pragma once

#include <cstddef>

#include "BoxScatterTable_9b7100.h"
#include "Map5414f0.h"

// The table of the clip data singleton: from a name to a shared object. The merged lookup at 0x5414f0 (Map5414f0.h) takes the key as a
// plain address; here the key is a shared string, because the destructor releases it.
struct BoxTableTraits_5410e0
{
    using EntryType = BSTScatterTableEntry<BSFixedString, BoxPointer<Shared5414f0>, BSTScatterTableDefaultKVStorage>;

    // Called for an entry before it goes away. The callee's body is empty; the merged leaf unit of the same address declares no parameters.
    // noexcept: the merged body (unmapped/leaves/Leaf5415e0) is empty; the first entry of the compared destructor's exception data comes after this call, at the allocator setup.
    static void Discard(BSFixedString* a_key, BoxPointer<Shared5414f0>* a_value) noexcept;  // callee at 0x5415e0, declared only
};
static_assert(sizeof(BoxTableTraits_5410e0::EntryType) == 0x18, "BoxTableTraits_5410e0::EntryType size");
static_assert(offsetof(BoxScatterTable<BoxTableTraits_5410e0>, storage) == 0x18, "BoxScatterTable::storage offset");
static_assert(sizeof(BoxScatterTable<BoxTableTraits_5410e0>) == 0x28, "BoxScatterTable size");
