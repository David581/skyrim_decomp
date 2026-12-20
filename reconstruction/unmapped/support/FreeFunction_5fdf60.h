// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// _Do_call: EXE_RTTI; std::_Func_impl_no_alloc::_Do_call (vtable slot 2)
// Invoker5fdf60: STANDIN GUESS(low)
// unk00, unk08, Invoke, CallbackFn5fdf60: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

using CallbackFn5fdf60 = void (*)(std::uint32_t, std::uint64_t, std::uint64_t);

struct Invoker5fdf60
{
    void*            unk00;
    CallbackFn5fdf60 unk08;

    // noexcept: target exception data has a terminate state covering this call.
    void Invoke(const std::uint32_t& a, const std::uint64_t& b, const std::uint64_t& c) const noexcept
    {
        unk08(a, b, c);
    }
};
static_assert(offsetof(Invoker5fdf60, unk08) == 0x08, "unk08 sits at 0x08");

// Invokes the callback at offset 0x08 with the dereferenced argument values.
void _Do_call(Invoker5fdf60* self, const std::uint32_t* a, const std::uint64_t* b, const std::uint64_t* c);  // compared: 0x5fdf60
