// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// OptionalPairAllocator_1277f50, Construct, Destroy, a_pair, a_other: GUESS(low) STANDIN; the steps of a standard container's allocator; the merged OptionalPair_1277fb0.h has the step for a range
// OptionalPair127b160: from the included header, labelled there
#pragma once

#include "std/OptionalPair127b160.h"

// Builds and ends single pairs for a container.
class OptionalPairAllocator_1277f50
{
public:
    // Copies a pair to the given place.
    static OptionalPair127b160* Construct(OptionalPair127b160* a_pair, const OptionalPair127b160& a_other);  // compared: 0x1277f50

    // Ends the life of one pair unless the pointer is null.
    static void Destroy(OptionalPair127b160* a_pair);  // compared: 0x1277ec0
};
