// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd2e480 Functiond2e480
// Adapted bodies: none
#include "FreeFunction_d2e480.h"

// Stores sanitized values into unk8C, unk6C, and unk88 using defaults for -1.
void Functiond2e480(Stated2e480* self, std::int32_t a, std::int32_t b)
{
    self->unk8C = (a == -1) ? 0 : a;
    if (b != -1) {
        self->unk6C = b;
        self->unk88 = b;
    } else {
        self->unk6C = 1000;
        self->unk88 = 1000;
    }
}
