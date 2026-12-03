// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1479e0 (unmapped/support/Obj1479e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x314980 Obj314980::Function314980
// CI hash: 0x314980 ?Function314980@Obj314980@@QEAAXPEAVNode314980@@@Z
#include "Obj314980.h"
#include <new>

// Destroys a node and frees its memory.
void Obj314980::Function314980(Node314980* a_node)
{
    a_node->~Node314980();
    ::operator delete(a_node, sizeof(Node314980));
}
