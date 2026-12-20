// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1612990 Function1612990
// Adapted bodies: none
#include "FreeFunction_1612990.h"

// Returns slot 17 result of the selected item when index is in range, otherwise null.
void* Function1612990(const Function1612990State* self)
{
    const std::ptrdiff_t count = self->unk60 - self->unk58;
    const std::int32_t index = self->unk70;
    if (static_cast<std::size_t>(index) < static_cast<std::size_t>(count) && index >= 0) {
        return self->unk58[index]->Slot17();
    }
    return nullptr;
}
