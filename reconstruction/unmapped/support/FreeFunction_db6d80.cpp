// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdb6d80 Functiondb6d80
// CI hash: 0xdb6d80 ?Functiondb6d80@@YAXPEAVCalldb6d80@@@Z
// Adapted bodies: none.
#include "FreeFunction_db6d80.h"

#include <cmath>

// guess: the script math function over its first argument
void Functiondb6d80(Calldb6d80* a_call)
{
    const double value = std::tan(a_call->Functiond0c7f0(0)->Functiond0e090(a_call->environment));
    a_call->result->SetNumber(value);
}
