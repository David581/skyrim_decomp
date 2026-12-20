// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x942320 Function942320
// Adapted bodies: none
#include "FreeFunction_942320.h"

// Evaluates whether the item matches and returns 0 to stop or 1 to continue.
std::uint32_t Function942320(Predicate942320* self, Item942320* item)
{
    if (item->formType == 4u && self->matcher != nullptr) {
        self->matched = self->matcher->Slot04(item);
    } else {
        self->matched = (self->target == item);
    }
    return self->matched ? 0u : 1u;
}
