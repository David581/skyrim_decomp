// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function51b540, HandleCase1, HandleCase2: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

bool HandleCase1(void* a, void* b, const std::uint32_t* tag);
bool HandleCase2(void* a, void* b, const std::uint32_t* tag);

// Dispatches to HandleCase1 or HandleCase2 based on the tag value, else returns false.
bool Function51b540(void* a, void* b, const std::uint32_t* tag);  // compared: 0x51b540
