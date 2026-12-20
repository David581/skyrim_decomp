// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe33190 Functione33190
// Adapted bodies: none
#include "FreeFunction_e33190.h"

// Returns unk1A or unk26 converted to float based on bit 31 of the flags word.
float Functione33190(const Statee33190* self)
{
    const std::uint16_t value = self->IsFlagSet() ? self->unk1A : self->unk26;
    return static_cast<float>(value);
}
