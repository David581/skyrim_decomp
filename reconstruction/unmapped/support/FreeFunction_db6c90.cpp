// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdb6c90 Functiondb6c90
// CI hash: 0xdb6c90 ?Functiondb6c90@@YAXPEAVCalldb6c90@@@Z
// Adapted bodies: none.
#include "FreeFunction_db6c90.h"

#include <cmath>

// guess: the script math function over its first argument
void Functiondb6c90(Calldb6c90* a_call)
{
    const double value = std::log(a_call->Functiond0c7f0(0)->Functiond0e090(a_call->environment));
    a_call->result->SetNumber(value);
}
