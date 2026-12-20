// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// _Do_call: EXE_RTTI; std::_Func_impl_no_alloc::_Do_call (vtable slot 2)
// Invoker576180: STANDIN GUESS(low)
// unk00, unk08, Invoke, CallbackFn576180: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

using CallbackFn576180 = void (*)(std::uint64_t, std::uint32_t);

struct Invoker576180
{
    void*            unk00;
    CallbackFn576180 unk08;

    // noexcept: target exception data has a terminate state covering this call.
    void Invoke(const std::uint64_t& a, const std::uint32_t& b) const noexcept
    {
        unk08(a, b);
    }
};
static_assert(offsetof(Invoker576180, unk08) == 0x08, "unk08 sits at 0x08");

// Invokes the callback at offset 0x08 with the dereferenced argument values.
void _Do_call(Invoker576180* self, const std::uint64_t* a, const std::uint32_t* b);  // compared: 0x576180
