// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// IsStaggered: CRASHLOGGER_PDB(59818@2026.10.24)
// g_doubleOne33f700, g_fmt1839a70, unk00, unk1B, formType, unkCC, flags: GUESS(low)
// Actor33f700: STANDIN GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Actor33f700 {
    std::uint8_t  unk00[0x1A];
    std::uint8_t  formType;
    std::uint8_t  unk1B[0xB1];
    std::uint32_t flags;
};
static_assert(offsetof(Actor33f700, formType) == 0x1A, "formType sits at 0x1A");
static_assert(offsetof(Actor33f700, flags) == 0xCC, "flags sits at 0xCC");

// Shared constant 1.0 kept in the image's read-only data.
extern const double g_doubleOne33f700;  // 0x1b5be38
// Console format string for the condition result.
extern const char g_fmt1839a70[];  // 0x1839a70

// Writes 1.0 to result when the actor is staggered.
bool IsStaggered(Actor33f700* ref, void* param1, void* param2, double* result);  // compared: 0x33f700
