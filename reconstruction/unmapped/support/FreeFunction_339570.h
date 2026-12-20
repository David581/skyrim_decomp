// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetPlayerTeammate: CRASHLOGGER_PDB(59818@2026.10.24)
// g_doubleOne339570, g_fmt1838128, unk00, unk1B, formType, unkE8, flags: GUESS(low)
// Actor339570: STANDIN GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Actor339570 {
    std::uint8_t  unk00[0x1A];
    std::uint8_t  formType;
    std::uint8_t  unk1B[0xCD];
    std::uint32_t flags;
};
static_assert(offsetof(Actor339570, formType) == 0x1A, "formType sits at 0x1A");
static_assert(offsetof(Actor339570, flags) == 0xE8, "flags sits at 0xE8");

// Shared constant 1.0 kept in the image's read-only data.
extern const double g_doubleOne339570;  // 0x1b5be38
// Console format string for the condition result.
extern const char g_fmt1838128[];  // 0x1838128

// Writes 1.0 to result when the actor is the player's teammate.
bool GetPlayerTeammate(Actor339570* ref, void* param1, void* param2, double* result);  // compared: 0x339570
