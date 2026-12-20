// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// g_tlsec1e10, Functionec1e10: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

extern thread_local std::int32_t g_tlsec1e10;

// Stores value into the thread-local slot.
void Functionec1e10(std::int32_t value);  // compared: 0xec1e10
