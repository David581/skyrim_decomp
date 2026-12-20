// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetDestroyed: CRASHLOGGER_PDB(59818@2026.10.24)
// Obj336b90: STANDIN GUESS(low)
// g_doubleOne336b90, g_fmt1837bf0: GUESS(low)
// unk00, unk10, flags: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Obj336b90 {
    std::uint8_t  unk00[0x10];
    std::uint32_t flags;
};
static_assert(offsetof(Obj336b90, flags) == 0x10, "flags sits at 0x10");

// Shared constant 1.0 kept in the image's read-only data.
extern const double g_doubleOne336b90;  // 0x1b5be38
// Console format string for the condition result.
extern const char g_fmt1837bf0[];  // 0x1837bf0

// Writes 1.0 to result when the object is flagged destroyed.
bool GetDestroyed(Obj336b90* ref, void* param1, void* param2, double* result);  // compared: 0x336b90
