// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1479e0 (unmapped/support/Obj1479e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x2d44e0 Obj2d44e0::Function2d44e0
// CI hash: 0x2d44e0 ?Function2d44e0@Obj2d44e0@@QEAAXPEAVNode2d44e0@@@Z
#include "Obj2d44e0.h"
#include <new>

// Destroys a node and frees its memory.
void Obj2d44e0::Function2d44e0(Node2d44e0* a_node)
{
    a_node->~Node2d44e0();
    ::operator delete(a_node, sizeof(Node2d44e0));
}
