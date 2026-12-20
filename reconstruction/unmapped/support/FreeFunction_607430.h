// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// _Do_call: EXE_RTTI; std::_Func_impl_no_alloc::_Do_call (vtable slot 2)
// Invoker607430: STANDIN GUESS(low)
// unk00, unk08, Invoke, CallbackFn607430: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

using CallbackFn607430 = void (*)(std::uint32_t, std::uint32_t, std::uint32_t);

struct Invoker607430 {
    void*            unk00;
    CallbackFn607430 unk08;

    // noexcept: target exception data has a terminate state covering this call.
    void Invoke(const std::uint32_t& a, const std::uint32_t& b, const std::uint32_t& c) const noexcept
    {
        unk08(a, b, c);
    }
};
static_assert(offsetof(Invoker607430, unk08) == 0x08, "unk08 sits at 0x08");

// Invokes the callback at offset 0x08 with the dereferenced argument values.
void _Do_call(Invoker607430* self, const std::uint32_t* a, const std::uint32_t* b, const std::uint32_t* c);  // compared: 0x607430
