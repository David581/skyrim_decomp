// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xded1c0 Functionded1c0
// Adapted bodies: none
#include "FreeFunction_ded1c0.h"
#include <cstring>

// Clears the trailing fields and zeroes the 0x640-byte buffer.
Stateded1c0* Functionded1c0(Stateded1c0* state)
{
    state->unk640 = 0;
    state->unk648 = 0;
    std::memset(state->buffer, 0, sizeof(state->buffer));
    return state;
}
