// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1216100 Function1216100
// Adapted bodies: none
#include "FreeFunction_1216100.h"

// guess: strips the low tag bit from the stored pointer, invokes virtual slot six, and returns one.
int Function1216100(const Holder1216100* a_self)
{
    auto* ptr = reinterpret_cast<Target1216100*>(a_self->unk00 & ~std::uintptr_t{1});
    ptr->Unk_06();
    return 1;
}
