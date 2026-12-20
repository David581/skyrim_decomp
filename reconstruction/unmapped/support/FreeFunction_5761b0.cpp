// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x5761b0 _Do_call
// Adapted bodies: none
#include "FreeFunction_5761b0.h"

namespace {

// noexcept: target exception data has a terminate state covering this call.
inline void InvokeNoexcept(CallbackInvoker5761b0* invoker, void* const* arg1, const std::uint8_t* arg2, void* const* arg3, void* arg4) noexcept
{
    invoker->callback(*arg1, *arg2, *arg3, arg4);
}

}  // namespace

// Unpacks pointed-to arguments and invokes the stored callback.
void _Do_call(CallbackInvoker5761b0* invoker, void* const* arg1, const std::uint8_t* arg2, void* const* arg3, void* arg4)
{
    InvokeNoexcept(invoker, arg1, arg2, arg3, arg4);
}
