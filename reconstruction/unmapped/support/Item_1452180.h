// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names through the included headers; the pinned image listing and its exception data).
// Code origin: original reconstruction from the pinned image listing; the function is the compiler's standard header template, the members are types of the included headers.
// SPDX-License-Identifier: CC0-1.0
// Item_1452180, part0000, list1598: GUESS(low) STANDIN; only what its move shows is known
// Element1450fd0, Element1450700, GrowthAllocator, MovableFixedVector: declared and labelled in the included headers
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <memory>

#include "../../std/Element13f6940.h"
#include "Composite_1382430.h"
#include "Element1450700.h"

// An item of a growing vector: a large part and a list with room for eight texts in place. The merged Element1450530, StdVector1455540
// and Record144dc80 are views of the same item from functions that do not move it member by member.
struct Item_1452180
{
    Element1450fd0                        part0000;  // 0000, moved by 0x1452cc0
    MovableFixedVector<Element1450700, 8> list1598;  // 1598
};
static_assert(offsetof(Item_1452180, list1598) == 0x1598, "Item_1452180::list1598 offset");
static_assert(sizeof(Item_1452180) == 0x1938, "Item_1452180 size");
