// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1479e0 (unmapped/support/Obj1479e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xf02a70 Objf02a70::Functionf02a70
// CI hash: 0xf02a70 ?Functionf02a70@Objf02a70@@QEAAXPEAVNodef02a70@@@Z
#include "Objf02a70.h"
#include <new>

// Destroys a node and frees its memory.
void Objf02a70::Functionf02a70(Nodef02a70* a_node)
{
    a_node->~Nodef02a70();
    ::operator delete(a_node, sizeof(Nodef02a70));
}
