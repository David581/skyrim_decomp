// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetLightLevel: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6a4030, g_fmt1839bf8, unk00, formType: GUESS(low)
// Actor33ffb0: STANDIN GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Actor33ffb0 {
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
};
static_assert(offsetof(Actor33ffb0, formType) == 0x1A, "formType sits at 0x1A");

// Unnamed accessor returning the actor's light level.
float Function6a4030(Actor33ffb0* actor);  // 0x6a4030
// Console format string for the condition result.
extern const char g_fmt1839bf8[];  // 0x1839bf8

// Writes the actor's light level to result.
bool GetLightLevel(Actor33ffb0* ref, void* param1, void* param2, double* result);  // compared: 0x33ffb0
