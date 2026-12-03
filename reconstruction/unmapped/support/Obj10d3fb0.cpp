// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc7bd60 (unmapped/support/Objc7bd60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x10d3fb0 Obj10d3fb0::Function10d3fb0
// CI hash: 0x10d3fb0 ?Function10d3fb0@Obj10d3fb0@@SAPEAXPEAX000@Z
#include "Obj10d3fb0.h"

// Runs the implementation with an unlimited visitor for the context.
void* Obj10d3fb0::Function10d3fb0(void* a_first, void* a_second, void* a_third, void* a_context)
{
    Visitor10d3fb0 visitor(a_context);
    return Implement10d3fb0(a_second, a_first, a_third, &visitor);
}
