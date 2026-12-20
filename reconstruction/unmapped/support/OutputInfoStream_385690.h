// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// OutputInfoStream: STANDIN EXE_RTTI
// OutputInfoStream::Unk_05: GUESS(low)
// Function385690HandlerA, Function385690HandlerB, unk00, unk18: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

using Function385690Callback = void (*)();

void Function385690HandlerA();
void Function385690HandlerB();

struct OutputInfoStream {
    std::uint8_t unk00[0x18];
    Function385690Callback unk18;

    void Unk_05(std::uint8_t flag);  // compared: 0x385690
};
static_assert(offsetof(OutputInfoStream, unk18) == 0x18, "unk18 sits at 0x18");

// Selects between two callback pointers based on flag and stores the result at unk18.
