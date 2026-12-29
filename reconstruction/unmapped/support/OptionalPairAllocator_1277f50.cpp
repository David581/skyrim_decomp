// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1277f50 OptionalPairAllocator_1277f50::Construct
// CI hash: 0x1277f50 ?Construct@OptionalPairAllocator_1277f50@@SAPEAUOptionalPair127b160@@PEAU2@AEBU2@@Z
// 0x1277ec0 OptionalPairAllocator_1277f50::Destroy
// CI hash: 0x1277ec0 ?Destroy@OptionalPairAllocator_1277f50@@SAXPEAUOptionalPair127b160@@@Z
// Adapted bodies: none.
#include "OptionalPairAllocator_1277f50.h"

#include <new>

// Copies a pair to the given place.
OptionalPair127b160* OptionalPairAllocator_1277f50::Construct(OptionalPair127b160* a_pair, const OptionalPair127b160& a_other)
{
    return new (a_pair) OptionalPair127b160(a_other);
}

// Ends the life of one pair unless the pointer is null.
void OptionalPairAllocator_1277f50::Destroy(OptionalPair127b160* a_pair)
{
    if (a_pair) {
        a_pair->~OptionalPair127b160();
    }
}
