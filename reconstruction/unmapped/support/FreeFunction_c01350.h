// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functionc01350: GUESS(low)
// Dispatcherc01350: STANDIN GUESS(low)
// unk00, callback: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Dispatcherc01350 {
    std::uint8_t unk00[0x10];
    void (*callback)(void* ctx, std::int32_t value);
};
static_assert(offsetof(Dispatcherc01350, callback) == 0x10, "callback sits at 0x10");

// Invokes callback with ctx and value when non-null.
void Functionc01350(const Dispatcherc01350* dispatcher, void* ctx, std::int32_t value);  // compared: 0xc01350
