// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functionab3030, Functionab3030Table, Functionab3030State, unk00, unk70, unk10: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

using Functionab3030Fn = std::uint16_t (*)(void* a, std::uint32_t b, void* c, std::uint32_t d);

struct Functionab3030Table {
    std::uint8_t unk00[0x70];
    Functionab3030Fn unk70;
};
static_assert(offsetof(Functionab3030Table, unk70) == 0x70, "unk70 sits at 0x70");

struct Functionab3030State {
    std::uint8_t unk00[0x10];
    const Functionab3030Table* unk10;
};
static_assert(offsetof(Functionab3030State, unk10) == 0x10, "unk10 sits at 0x10");

// Invokes the callback at unk10->unk70 when non-null and zero-extends the 16-bit result.
std::uint32_t Functionab3030(const Functionab3030State* self, void* ptr, std::uint32_t count);  // compared: 0xab3030
