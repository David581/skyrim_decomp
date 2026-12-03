// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1479e0 Obj1479e0::Function1479e0
// CI hash: 0x1479e0 ?Function1479e0@Obj1479e0@@QEAAXPEAVNode1479e0@@@Z
// Adapted bodies: none.
#include "Obj1479e0.h"

#include <new>

// Destroys a node and frees its memory.
void Obj1479e0::Function1479e0(Node1479e0* a_node)
{
    a_node->~Node1479e0();
    ::operator delete(a_node, sizeof(Node1479e0));
}
