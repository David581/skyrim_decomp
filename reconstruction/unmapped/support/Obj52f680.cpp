// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1479e0 (unmapped/support/Obj1479e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x52f680 Obj52f680::Function52f680
// CI hash: 0x52f680 ?Function52f680@Obj52f680@@QEAAXPEAVNode52f680@@@Z
#include "Obj52f680.h"
#include <new>

// Destroys a node and frees its memory.
void Obj52f680::Function52f680(Node52f680* a_node)
{
    a_node->~Node52f680();
    ::operator delete(a_node, sizeof(Node52f680));
}
