// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functionc50240: GUESS(low)
// DispatchFnC50240, gDispatchTablec50240: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

using DispatchFnC50240 = void (*)(void* first, void* second);
extern DispatchFnC50240 gDispatchTablec50240[];

// Tail-calls the function table entry selected by index with first and second.
void Functionc50240(std::int32_t index, void* first, void* second);  // compared: 0xc50240
