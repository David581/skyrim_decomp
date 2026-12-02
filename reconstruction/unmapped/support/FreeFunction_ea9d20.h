// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// setTimerResolution: CRASHLOGGER_PDB(59818@2026.10.24)
// g_timerResolution: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint32_t g_timerResolution;

std::uint32_t setTimerResolution(std::uint32_t a_value);
