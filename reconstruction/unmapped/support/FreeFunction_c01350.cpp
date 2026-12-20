// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xc01350 Functionc01350
// Adapted bodies: none
#include "FreeFunction_c01350.h"

// Invokes callback with ctx and value when non-null.
void Functionc01350(const Dispatcherc01350* dispatcher, void* ctx, std::int32_t value)
{
    if (dispatcher->callback) {
        dispatcher->callback(ctx, value);
    }
}
