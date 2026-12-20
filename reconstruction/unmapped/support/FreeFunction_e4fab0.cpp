// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe4fab0 Functione4fab0
// Adapted bodies: none
#include "FreeFunction_e4fab0.h"

// Sets bit 0x02 of flags1C8 and bit 0x01 of flags1C6 when bit 0x01 of flags1C6 is clear.
void Functione4fab0(Statee4fab0* state)
{
    if ((state->flags1C6 & 0x01) == 0) {
        state->flags1C6 |= 0x01;
        state->flags1C8 |= 0x02;
    }
}
