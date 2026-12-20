// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe76fb0 Functione76fb0
// Adapted bodies: none
// Cookbook: 0xe76fb0 34
#include "FreeFunction_e76fb0.h"

// Returns unk1D or unk28 clamped to zero based on bit 31 of the flags word.
std::int32_t Functione76fb0(const Statee76fb0* self)
{
    std::int32_t result;
    if (self->IsFlagSet()) {
        const std::int8_t v = self->unk1D;
        result = v > 0 ? v : 0;
    } else {
        const std::int16_t v = static_cast<std::int16_t>(self->unk28);
        if (v > 0) {
            result = v;
        } else {
            result = 0;
        }
    }
    return result;
}
