// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdb6c40 Functiondb6c40
// CI hash: 0xdb6c40 ?Functiondb6c40@@YAXPEAVCalldb6c40@@@Z
// Adapted bodies: none.
#include "FreeFunction_db6c40.h"

#include <cmath>

// guess: the script math function over its first argument
void Functiondb6c40(Calldb6c40* a_call)
{
    const double value = std::floor(a_call->Functiond0c7f0(0)->Functiond0e090(a_call->environment));
    a_call->result->SetNumber(value);
}
