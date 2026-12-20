// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdb6b50 Functiondb6b50
// CI hash: 0xdb6b50 ?Functiondb6b50@@YAXPEAVCalldb6b50@@@Z
// Adapted bodies: none.
#include "FreeFunction_db6b50.h"

#include <cmath>

// guess: the script math function over its first argument
void Functiondb6b50(Calldb6b50* a_call)
{
    const double value = std::ceil(a_call->Functiond0c7f0(0)->Functiond0e090(a_call->environment));
    a_call->result->SetNumber(value);
}
