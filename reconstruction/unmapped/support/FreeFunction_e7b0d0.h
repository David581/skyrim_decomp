// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// jediIsInitialized, g_jediInitFlag: GUESS(low)
#pragma once
#include <cstdint>
extern std::uint8_t g_jediInitFlag;
std::uint32_t jediIsInitialized();
