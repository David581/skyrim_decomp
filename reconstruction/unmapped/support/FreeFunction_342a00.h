// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function342a00, TlsState342a00: GUESS(low)
// unk00, value614, unk618, ptr630, ptr638: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct TlsState342a00
{
    std::uint8_t unk00[0x614];
    std::int32_t value614;
    std::uint8_t unk618[0x18];
    void* ptr630;
    void* ptr638;
};
static_assert(offsetof(TlsState342a00, value614) == 0x614, "value614 sits at 0x614");
static_assert(offsetof(TlsState342a00, ptr630) == 0x630, "ptr630 sits at 0x630");
static_assert(offsetof(TlsState342a00, ptr638) == 0x638, "ptr638 sits at 0x638");

// Resets three fields in the calling thread's TLS block.
void Function342a00();  // compared: 0x342a00
