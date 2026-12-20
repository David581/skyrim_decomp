// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xca3270 Functionca3270
// Adapted bodies: none
#include "FreeFunction_ca3270.h"

// Searches backwards for key in data and stores whether it was found into out.
bool* Functionca3270(const Containerca3270* self, bool* out, std::uint32_t key)
{
    for (std::int32_t i = self->count - 1; i >= 0; --i) {
        if (self->data[i].key == key) {
            *out = true;
            return out;
        }
    }
    *out = false;
    return out;
}
