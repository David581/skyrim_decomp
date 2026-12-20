// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdb6ab0 Functiondb6ab0
// CI hash: 0xdb6ab0 ?Functiondb6ab0@@YAXPEAVCalldb6ab0@@@Z
// Adapted bodies: none.
#include "FreeFunction_db6ab0.h"

#include <cmath>

// guess: the script math function over its first argument
void Functiondb6ab0(Calldb6ab0* a_call)
{
    const double value = std::asin(a_call->Functiond0c7f0(0)->Functiond0e090(a_call->environment));
    a_call->result->SetNumber(value);
}
