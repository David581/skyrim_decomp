// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetSecondsPassed: CRASHLOGGER_PDB(59818@2026.10.24)
// Obj330730, g_floatDefault330730, g_fmt1836e00: GUESS(low)
// Obj330730: STANDIN GUESS(low)
// unk00, unk30, unk31, seconds, enabled: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Obj330730 {
    std::uint8_t unk00[0x30];
    std::uint8_t enabled;
    std::uint8_t unk31[0x1F];
    float        seconds;
};
static_assert(offsetof(Obj330730, enabled) == 0x30, "enabled sits at 0x30");
static_assert(offsetof(Obj330730, seconds) == 0x50, "seconds sits at 0x50");

// Fallback seconds value used when the object has none.
extern const float g_floatDefault330730;  // 0x3275608
// Console format string for the condition result.
extern const char g_fmt1836e00[];  // 0x1836e00

// Writes the seconds passed to result.
bool GetSecondsPassed(void* ref, Obj330730* obj, void* param2, double* result);  // compared: 0x330730
