// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Invoker14799b0: STANDIN GUESS(low)
// unk00, unk08, CallbackFn14799b0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

using CallbackFn14799b0 = void (*)(void*);

struct Invoker14799b0
{
    CallbackFn14799b0 unk00;
    void*             unk08;

    // Invokes the stored callback on the pointer at offset 0x08 when non-null.
    ~Invoker14799b0();  // compared: 0x14799b0
};
static_assert(offsetof(Invoker14799b0, unk08) == 0x08, "unk08 sits at 0x08");
