// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1479e0 (unmapped/support/Obj1479e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x2163b0 Obj2163b0::Function2163b0
// CI hash: 0x2163b0 ?Function2163b0@Obj2163b0@@QEAAXPEAVNode2163b0@@@Z
#include "Obj2163b0.h"
#include <new>

// Destroys a node and frees its memory.
void Obj2163b0::Function2163b0(Node2163b0* a_node)
{
    a_node->~Node2163b0();
    ::operator delete(a_node, sizeof(Node2163b0));
}
