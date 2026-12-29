// Source exposure: mixed (the pinned image listing and project units with community declarations).
// Code origin: adapted from the project unit FreeFunction_2dbbe0.h and .cpp at baa1c5bf, with a new visitor.
// Adapted bodies: counted pointer, set iterators and traversal from unmapped/support/FreeFunction_2dbbe0.h and .cpp (baa1c5bf, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x2ce4f0 Function2ce4f0
// CI hash: 0x2ce4f0 ?Function2ce4f0@@YAIPEBURefSet_2ce4f0@@AEBUVisitor_2ce4f0@@@Z
#include "FreeFunction_2ce4f0.h"

// Visit every occupied entry in the reference set.
std::uint32_t Function2ce4f0(const RefSet_2ce4f0* a_set, const Visitor_2ce4f0& a_visitor)
{
    for (auto it = a_set->Begin(), end = a_set->End(); it != end; ++it) {
        a_visitor(it.cur00->ref00);
    }
    return 1;
}
