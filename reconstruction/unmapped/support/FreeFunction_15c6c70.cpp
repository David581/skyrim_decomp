// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x15c6c70 Function15c6c70
// Adapted bodies: none
#include "FreeFunction_15c6c70.h"

// Passes a local copy of the default vector to virtual slot 8 of unkD8.
void Function15c6c70(Owner15c6c70* self)
{
    Vec415c6c70 value;
    _mm_storeu_ps(value.v, g_default15c6c70);  // Store the four-lane default vector into the unaligned field.
    self->unkD8->Slot08(&value);
}
