// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd612b0 Functiond612b0
// Adapted bodies: none
#include "FreeFunction_d612b0.h"

// Returns entry310->value20 when present and enabled, otherwise delegates to unk110->Slot10().
std::int32_t Functiond612b0(const Stated612b0* state)
{
    const Entryd612b0* entry = state->entry310;
    if (entry && !entry->disabled28) {
        return entry->value20;
    }
    return state->unk110->Slot10();
}
