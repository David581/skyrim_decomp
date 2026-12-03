// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc7baf0 (unmapped/support/Objc7baf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x10d3930 Obj10d3930::Function10d3930
// CI hash: 0x10d3930 ?Function10d3930@Obj10d3930@@SAPEAXPEAX0000@Z
#include "Obj10d3930.h"

// Runs the implementation with a visitor for the context.
void* Obj10d3930::Function10d3930(void* a_first, void* a_second, void* a_third, void* a_fourth, void* a_context)
{
    Visitor10d3930 visitor(a_context);
    return Implement10d3930(a_first, a_third, a_second, a_fourth, &visitor);
}
