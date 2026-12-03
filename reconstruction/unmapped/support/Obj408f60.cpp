// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1479e0 (unmapped/support/Obj1479e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x408f60 Obj408f60::Function408f60
// CI hash: 0x408f60 ?Function408f60@Obj408f60@@QEAAXPEAVNode408f60@@@Z
#include "Obj408f60.h"
#include <new>

// Destroys a node and frees its memory.
void Obj408f60::Function408f60(Node408f60* a_node)
{
    a_node->~Node408f60();
    ::operator delete(a_node, sizeof(Node408f60));
}
