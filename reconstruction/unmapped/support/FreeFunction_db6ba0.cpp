// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdb6ba0 Functiondb6ba0
// CI hash: 0xdb6ba0 ?Functiondb6ba0@@YAXPEAVCalldb6ba0@@@Z
// Adapted bodies: none.
#include "FreeFunction_db6ba0.h"

#include <cmath>

// guess: the script math function over its first argument
void Functiondb6ba0(Calldb6ba0* a_call)
{
    const double value = std::cos(a_call->Functiond0c7f0(0)->Functiond0e090(a_call->environment));
    a_call->result->SetNumber(value);
}
