// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Invoker1479980: STANDIN GUESS(low)
// unk00, unk08, Invoke, CallbackFn1479980, Function1479980: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

using CallbackFn1479980 = void (*)(void*);

struct Invoker1479980
{
    CallbackFn1479980 unk00;
    void*             unk08;

    // Invokes the stored callback on the pointer at offset 0x08 when non-null.
    ~Invoker1479980();  // compared: 0x1479980
};
static_assert(offsetof(Invoker1479980, unk08) == 0x08, "unk08 sits at 0x08");
