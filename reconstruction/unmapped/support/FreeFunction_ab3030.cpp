// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xab3030 Functionab3030
// Adapted bodies: none
#include "FreeFunction_ab3030.h"

// Invokes the callback at unk10->unk70 when non-null and zero-extends the 16-bit result.
std::uint32_t Functionab3030(const Functionab3030State* self, void* ptr, std::uint32_t count)
{
    const Functionab3030Fn fn = self->unk10->unk70;
    if (fn != nullptr) {
        return fn(nullptr, count, ptr, 0);
    }
    return 0;
}
