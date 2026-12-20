// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1307970 Function1307970
// Adapted bodies: none
#include "FreeFunction_1307970.h"

namespace {

// noexcept: target exception data has a terminate state covering this call.
inline void InvokeCleanupNoexcept(CallbackHolder1307970* holder) noexcept
{
    if (holder->cleanupFn != nullptr) {
        holder->cleanupFn(holder->context);
    }
    holder->context = nullptr;
}

}  // namespace

// Invokes the stored cleanup callback if present and clears the context pointer.
void Function1307970(CallbackHolder1307970* holder)
{
    if (holder != nullptr) {
        InvokeCleanupNoexcept(holder);
    }
}
