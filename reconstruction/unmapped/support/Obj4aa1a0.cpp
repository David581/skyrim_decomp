// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1479e0 (unmapped/support/Obj1479e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x4aa1a0 Obj4aa1a0::Function4aa1a0
// CI hash: 0x4aa1a0 ?Function4aa1a0@Obj4aa1a0@@QEAAXPEAVNode4aa1a0@@@Z
#include "Obj4aa1a0.h"
#include <new>

// Destroys a node and frees its memory.
void Obj4aa1a0::Function4aa1a0(Node4aa1a0* a_node)
{
    a_node->~Node4aa1a0();
    ::operator delete(a_node, sizeof(Node4aa1a0));
}
