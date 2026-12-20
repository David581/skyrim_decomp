// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function6670d0, Function6670d0Inner, Function6670d0Holder, unk00, unk28, unk30, inner: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Function6670d0Inner {
    std::uint8_t unk00[0x28];
    void* unk28;
    // volatile: required by _InterlockedDecrement parameter type.
    volatile long unk30;
};
static_assert(offsetof(Function6670d0Inner, unk28) == 0x28, "unk28 sits at 0x28");
static_assert(offsetof(Function6670d0Inner, unk30) == 0x30, "unk30 sits at 0x30");

struct Function6670d0Holder {
    Function6670d0Inner* inner;
};

// Waits indefinitely on inner->unk28 and decrements inner->unk30 on WAIT_OBJECT_0.
void Function6670d0(Function6670d0Holder* holder);  // compared: 0x6670d0
