// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// IsUnique: CRASHLOGGER_PDB(59818@2026.10.24)
// g_doubleOne3307b0, g_fmt1836e78, unk00, unk1B, unk38, formType, baseForm, flags: GUESS(low)
// Actor3307b0, Base3307b0: STANDIN GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Base3307b0 {
    std::uint8_t  unk00[0x38];
    std::uint32_t flags;
};
static_assert(offsetof(Base3307b0, flags) == 0x38, "flags sits at 0x38");

struct Actor3307b0 {
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
    std::uint8_t unk1B[0x25];
    Base3307b0*  baseForm;
};
static_assert(offsetof(Actor3307b0, formType) == 0x1A, "formType sits at 0x1A");
static_assert(offsetof(Actor3307b0, baseForm) == 0x40, "baseForm sits at 0x40");

// Shared constant 1.0 kept in the image's read-only data.
extern const double g_doubleOne3307b0;  // 0x1b5be38
// Console format string for the condition result.
extern const char g_fmt1836e78[];  // 0x1836e78

// Writes 1.0 to result when the actor's base form is flagged unique.
bool IsUnique(Actor3307b0* ref, void* param1, void* param2, double* result);  // compared: 0x3307b0
