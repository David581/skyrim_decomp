// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functionab3070: GUESS(low)
// Innerab3070, Outerab3070: STANDIN GUESS(low)
// GetArgFnAb3070, gGetArgAb3070: GUESS(low)
// unk00, inner, callback: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

using GetArgFnAb3070 = void* (*)();
extern GetArgFnAb3070 gGetArgAb3070;

struct Innerab3070 {
    std::uint8_t unk00[0x20];
    void (*callback)(void* arg);
};
static_assert(offsetof(Innerab3070, callback) == 0x20, "callback sits at 0x20");

struct Outerab3070 {
    std::uint8_t unk00[0x10];
    Innerab3070* inner;
};
static_assert(offsetof(Outerab3070, inner) == 0x10, "inner sits at 0x10");

// Calls the inner callback with the result of gGetArgAb3070 when set.
void Functionab3070(const Outerab3070* outer);  // compared: 0xab3070
