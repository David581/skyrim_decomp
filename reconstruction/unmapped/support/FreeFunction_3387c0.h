// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetTimeDead: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6eab00, Function646040, g_timer21a05d0, unk00, unkF8, formType, process: GUESS(low)
// Actor3387c0: STANDIN GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Actor3387c0 {
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
    std::uint8_t unk1B[0xDD];
    void*        process;
};
static_assert(offsetof(Actor3387c0, formType) == 0x1A, "formType sits at 0x1A");
static_assert(offsetof(Actor3387c0, process) == 0xF8, "process sits at 0xF8");

// Unnamed accessor returning the time of death held by the process.
float Function6eab00(void* process);  // 0x6eab00
// Unnamed accessor returning the current tick count.
std::uint32_t Function646040(void* timer);  // 0x646040
// Global timer object read through its pointer.
extern void* g_timer21a05d0;  // 0x21a05d0

// Writes the time since the actor died to result.
bool GetTimeDead(Actor3387c0* ref, void* param1, void* param2, double* result);  // compared: 0x3387c0
