// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdb6b00 Functiondb6b00
// CI hash: 0xdb6b00 ?Functiondb6b00@@YAXPEAVCalldb6b00@@@Z
// Adapted bodies: none.
#include "FreeFunction_db6b00.h"

#include <cmath>

// guess: the script math function over its first argument
void Functiondb6b00(Calldb6b00* a_call)
{
    const double value = std::atan(a_call->Functiond0c7f0(0)->Functiond0e090(a_call->environment));
    a_call->result->SetNumber(value);
}
