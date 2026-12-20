// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// cachedValue, QueryValue, Functiondf0f20: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

extern void (*QueryValue)(std::uint64_t* outValue);
extern std::uint64_t cachedValue;

// Returns a lazily initialized 64-bit value populated via an indirect query call.
std::uint64_t Functiondf0f20();  // compared: 0xdf0f20
