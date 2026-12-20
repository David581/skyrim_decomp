// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function1c6970, g_tlsFlag: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

extern __declspec(thread) std::uint8_t g_tlsFlag;

// Clears the thread-local flag byte.
void Function1c6970();  // compared: 0x1c6970
