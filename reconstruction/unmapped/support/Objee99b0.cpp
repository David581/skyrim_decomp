// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1479e0 (unmapped/support/Obj1479e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xee99b0 Objee99b0::Functionee99b0
// CI hash: 0xee99b0 ?Functionee99b0@Objee99b0@@QEAAXPEAVNodeee99b0@@@Z
#include "Objee99b0.h"
#include <new>

// Destroys a node and frees its memory.
void Objee99b0::Functionee99b0(Nodeee99b0* a_node)
{
    a_node->~Nodeee99b0();
    ::operator delete(a_node, sizeof(Nodeee99b0));
}
