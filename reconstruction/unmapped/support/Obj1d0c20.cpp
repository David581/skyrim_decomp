// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1479e0 (unmapped/support/Obj1479e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1d0c20 Obj1d0c20::Function1d0c20
// CI hash: 0x1d0c20 ?Function1d0c20@Obj1d0c20@@QEAAXPEAVNode1d0c20@@@Z
#include "Obj1d0c20.h"
#include <new>

// Destroys a node and frees its memory.
void Obj1d0c20::Function1d0c20(Node1d0c20* a_node)
{
    a_node->~Node1d0c20();
    ::operator delete(a_node, sizeof(Node1d0c20));
}
