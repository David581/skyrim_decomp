// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// WriteByteea5f00, GetLastErrorea5f00, Functionea5f00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

extern bool WriteByteea5f00(void* ctx, std::uint8_t* out, std::uint32_t size);
extern "C" __declspec(dllimport) std::uint32_t __stdcall GetLastErrorea5f00();

// Stores value into out, invokes WriteByteea5f00, and returns an error code on failure.
std::uint32_t Functionea5f00(void* ctx, std::uint32_t size, std::uint8_t value, std::uint8_t* out);  // compared: 0xea5f00
