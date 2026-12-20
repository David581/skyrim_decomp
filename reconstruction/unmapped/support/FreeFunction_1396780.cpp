// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1396780 Function1396780
// Adapted bodies: none
#include "FreeFunction_1396780.h"

// guess: reports true when the flag at 0x49 is set and the flag at 0x48 is clear.
bool Function1396780(const Owner1396780* a_self)
{
    return a_self->unk49 != 0 && a_self->unk48 == 0;
}
