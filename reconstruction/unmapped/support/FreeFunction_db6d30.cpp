// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdb6d30 Functiondb6d30
// CI hash: 0xdb6d30 ?Functiondb6d30@@YAXPEAVCalldb6d30@@@Z
// Adapted bodies: none.
#include "FreeFunction_db6d30.h"

#include <cmath>

// guess: the script math function over its first argument
void Functiondb6d30(Calldb6d30* a_call)
{
    const double value = std::sqrt(a_call->Functiond0c7f0(0)->Functiond0e090(a_call->environment));
    a_call->result->SetNumber(value);
}
