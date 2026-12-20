// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x12160e0 Function12160e0
// Adapted bodies: none
#include "FreeFunction_12160e0.h"

// guess: strips the low tag bit from the stored pointer, invokes virtual slot six, and returns one.
int Function12160e0(const Holder12160e0* a_self)
{
    auto* ptr = reinterpret_cast<Target12160e0*>(a_self->unk00 & ~std::uintptr_t{1});
    ptr->Unk_06();
    return 1;
}
