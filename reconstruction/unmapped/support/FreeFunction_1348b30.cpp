// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1348b30 Function1348b30
// Adapted bodies: none
#include "FreeFunction_1348b30.h"

// noexcept: target exception data has a terminate state covering this call
// Releases ptr through the global deallocator callback when initialized.
void Function1348b30(Holder1348b30* self) noexcept
{
    void* ptr = self->ptr;
    if (ptr != nullptr && g_alloc1348b30 != nullptr && g_free1348b30 != nullptr) {
        g_free1348b30(ptr);
    }
}
