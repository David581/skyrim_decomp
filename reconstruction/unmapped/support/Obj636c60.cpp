// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1479e0 (unmapped/support/Obj1479e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x636c60 Obj636c60::Function636c60
// CI hash: 0x636c60 ?Function636c60@Obj636c60@@QEAAXPEAVNode636c60@@@Z
#include "Obj636c60.h"
#include <new>

// Destroys a node and frees its memory.
void Obj636c60::Function636c60(Node636c60* a_node)
{
    a_node->~Node636c60();
    ::operator delete(a_node, sizeof(Node636c60));
}
