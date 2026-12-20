// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// _Do_call: EXE_RTTI; std::_Func_impl_no_alloc::_Do_call (vtable slot 2)
// CallbackInvoker5761b0: GUESS(low)
// unk00, callback: GUESS(low)
// InvokeNoexcept: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct CallbackInvoker5761b0
{
    std::uint8_t unk00[0x8];
    void (*callback)(void*, std::uint8_t, void*, void*);
};
static_assert(offsetof(CallbackInvoker5761b0, callback) == 0x8, "callback sits at 0x8");

// Unpacks pointed-to arguments and invokes the stored callback.
void _Do_call(CallbackInvoker5761b0* invoker, void* const* arg1, const std::uint8_t* arg2, void* const* arg3, void* arg4);  // compared: 0x5761b0
