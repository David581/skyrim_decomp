// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function6e4b30, g_tlsValue: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsValue;

// Stores value into the thread-local dword.
void Function6e4b30(std::uint32_t value);  // compared: 0x6e4b30
