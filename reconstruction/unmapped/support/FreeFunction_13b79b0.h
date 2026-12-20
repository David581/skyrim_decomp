// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// g_alloc13b79b0, Function13b79b0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern void* (*g_alloc13b79b0)(std::size_t size);

// Allocates a 2-byte buffer containing the byte values at first and second.
std::uint8_t* Function13b79b0(const std::uint8_t* first, const std::uint8_t* second);  // compared: 0x13b79b0
