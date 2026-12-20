// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x12aa10 Function12aa10
// Adapted bodies: none
#include "FreeFunction_12aa10.h"

// Invokes target virtual slot 2, trapping if target is null.
void Function12aa10(Wrapper12aa10* self, std::uint32_t a, std::uint32_t b, std::uint32_t c)
{
    if (self->target == nullptr) {
        BadCall12aa10();
    }
    self->target->Slot02(&a, b, &c);
}
