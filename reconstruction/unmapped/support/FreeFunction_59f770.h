// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// _Do_call: EXE_RTTI; std::_Func_impl_no_alloc::_Do_call (vtable slot 2)
// Invoker59f770: STANDIN GUESS(low)
// unk00, unk08, Invoke, CallbackFn59f770: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

using CallbackFn59f770 = void (*)(std::uint64_t);

struct Invoker59f770
{
    void*            unk00;
    CallbackFn59f770 unk08;

    // noexcept: target exception data has a terminate state covering this call.
    void Invoke(const std::uint64_t& a) const noexcept
    {
        CallbackFn59f770 fn = unk08;
        fn(a);
    }
};
static_assert(offsetof(Invoker59f770, unk08) == 0x08, "unk08 sits at 0x08");

// Invokes the callback at offset 0x08 with the dereferenced argument value.
void _Do_call(Invoker59f770* self, const std::uint64_t* a);  // compared: 0x59f770
