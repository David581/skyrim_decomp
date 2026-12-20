// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe040c0 Functione040c0
// Adapted bodies: none
#include "FreeFunction_e040c0.h"

// Passes a local copy of state->value0C to target->Slot33().
void Functione040c0(const Statee040c0* state, Targete040c0* target)
{
    std::int32_t value = state->value0C;
    target->Slot33(&value);
}
