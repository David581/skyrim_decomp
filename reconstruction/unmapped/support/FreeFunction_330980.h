// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetActorValuePercent: CRASHLOGGER_PDB(59818@2026.10.24)
// Function679a00, g_fmt1836e58, unk00, formType: GUESS(low)
// Actor330980: STANDIN GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Actor330980 {
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
};
static_assert(offsetof(Actor330980, formType) == 0x1A, "formType sits at 0x1A");

// Unnamed accessor returning the actor value percentage.
float Function679a00(Actor330980* actor);  // 0x679a00
// Console format string for the condition result.
extern const char g_fmt1836e58[];  // 0x1836e58

// Writes the actor value percentage to result.
bool GetActorValuePercent(Actor330980* ref, void* param1, void* param2, double* result);  // compared: 0x330980
