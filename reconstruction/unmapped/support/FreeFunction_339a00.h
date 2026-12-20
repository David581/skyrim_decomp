// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetLastHitCritical: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6cb820, g_doubleOne339a00, unk00, unk1B, formType, unk80, hitFlags: GUESS(low)
// Actor339a00, Process339a00: STANDIN GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Process339a00 {
    std::uint8_t  unk00[0x80];
    std::uint32_t hitFlags;
};
static_assert(offsetof(Process339a00, hitFlags) == 0x80, "hitFlags sits at 0x80");

struct Actor339a00 {
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
};
static_assert(offsetof(Actor339a00, formType) == 0x1A, "formType sits at 0x1A");

// Unnamed accessor returning the actor's process data.
Process339a00* Function6cb820(Actor339a00* actor);  // 0x6cb820
// Shared constant 1.0 kept in the image's read-only data.
extern const double g_doubleOne339a00;  // 0x1b5be38

// Writes 1.0 to result when the actor's last hit was critical.
bool GetLastHitCritical(Actor339a00* ref, void* param1, void* param2, double* result);  // compared: 0x339a00
