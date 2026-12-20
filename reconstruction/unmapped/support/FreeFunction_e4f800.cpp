// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe4f800 Functione4f800
// Adapted bodies: none
#include "FreeFunction_e4f800.h"

// Forwards to the helper when unk180 is non-null and flag is nonzero.
void Functione4f800(
    Functione4f800State* self,
    void* a,
    void* b,
    void* c,
    std::uint8_t flag)
{
    if (self->unk180 != nullptr && flag != 0) {
        Functione4f800Helper(self->unk180, a, b, c);
    }
}
