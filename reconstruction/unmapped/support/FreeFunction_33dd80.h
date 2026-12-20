// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// IsCasting: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6d6780, g_doubleOne33dd80, g_fmt18395d8, unk00, unk1B, formType, magicItem: GUESS(low)
// Actor33dd80, MagicItem33dd80: STANDIN GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct MagicItem33dd80;

struct Actor33dd80 {
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
};
static_assert(offsetof(Actor33dd80, formType) == 0x1A, "formType sits at 0x1A");

// Unnamed predicate testing whether the actor is casting.
bool Function6d6780(Actor33dd80* actor, void* magicItem);  // 0x6d6780
// Shared constant 1.0 kept in the image's read-only data.
extern const double g_doubleOne33dd80;  // 0x1b5be38
// Console format string for the condition result.
extern const char g_fmt18395d8[];  // 0x18395d8

// Writes 1.0 to result when the actor is casting.
bool IsCasting(Actor33dd80* ref, MagicItem33dd80* magicItem, void* param2, double* result);  // compared: 0x33dd80
