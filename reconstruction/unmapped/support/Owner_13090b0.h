// Source exposure: mixed (type names of the executable through UniquePtr.h; CrashLogger PDB names through FreeFunction_12fb5d0.h; the pinned image listing).
// Code origin: adapted from the merged unmapped/support/Owner_1309140 (this project, CC0-1.0) and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function13090b0, from Owner_1309140::Function1309140 (unmapped/support/Owner_1309140.cpp, this project, CC0-1.0)
// Item_13090b0, Owner_13090b0, Function13090b0, unk00, lock, content, unk30, listener, a_content: GUESS(low) STANDIN
// Lock13821d0, LockGuard_12f9b10: from FreeFunction_12fb5d0.h, labelled there; bnet::UniquePtr: from UniquePtr.h, labelled there; Source1387180, Function1387180: from FreeFunction_1387180.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "FreeFunction_12fb5d0.h"
#include "FreeFunction_1387180.h"
#include "UniquePtr.h"

class Item_13090b0;

// Declared again because the merged Owner_1309140.h leaves the members at 20 and 40 out, which this function uses. guess: the same object, since the
// lock is at the same place and a caller of each function gets its object from 0x1305a30. The merged ReplyHandler1387c30.h declares this function as
// Store13090b0, with an untyped content.
class Owner_13090b0
{
public:
    void Function13090b0(bnet::UniquePtr<Item_13090b0>&& a_content);  // compared: 0x13090b0

    std::uint8_t                  unk00[0x18];  // 00
    Lock13821d0                   lock;         // 18
    bnet::UniquePtr<Item_13090b0> content;      // 20
    std::uint8_t                  unk30[0x10];  // 30
    Source1387180                 listener;     // 40
};
static_assert(offsetof(Owner_13090b0, lock) == 0x18, "Owner_13090b0::lock offset");
static_assert(offsetof(Owner_13090b0, content) == 0x20, "Owner_13090b0::content offset");
static_assert(offsetof(Owner_13090b0, listener) == 0x40, "Owner_13090b0::listener offset");
