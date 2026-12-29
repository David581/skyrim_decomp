// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; an explicit instantiation of one member of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// OptionalPairs127aaf0: GUESS(low); the program's vector of such pairs. The merged std/OptionalPair127b160.cpp uses another allocator for the same pair, without the null test that this function has before it ends an element's life. The merged unmapped/support/Item12781d0.h and Item127ac10.h name this address for item types of their own
// OptionalPair127b160: from std/OptionalPair127b160.h; HookedVector, HookedVectorAllocator: from unmapped/support/HookedVectorAllocator_1263b90.h, labelled there
#pragma once

#include "../unmapped/support/HookedVectorAllocator_1263b90.h"
#include "OptionalPair127b160.h"

using OptionalPairs127aaf0 = HookedVector<OptionalPair127b160>;
static_assert(sizeof(OptionalPairs127aaf0) == 0x18, "OptionalPairs127aaf0 size");
