// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x383d10 Function383d10
// Adapted bodies: none
#include "FreeFunction_383d10.h"

// Destroys the wrapper in place: releases the held reference-counted object, then the embedded base member.
void Function383d10(Wrapper_383d10* a_self)
{
    a_self->~Wrapper_383d10();
}
