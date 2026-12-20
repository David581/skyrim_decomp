// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdb6ce0 Functiondb6ce0
// CI hash: 0xdb6ce0 ?Functiondb6ce0@@YAXPEAVCalldb6ce0@@@Z
// Adapted bodies: none.
#include "FreeFunction_db6ce0.h"

#include <cmath>

// guess: the script math function over its first argument
void Functiondb6ce0(Calldb6ce0* a_call)
{
    const double value = std::sin(a_call->Functiond0c7f0(0)->Functiond0e090(a_call->environment));
    a_call->result->SetNumber(value);
}
