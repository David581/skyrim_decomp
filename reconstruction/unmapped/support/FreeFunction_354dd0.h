// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetInCellParam: CRASHLOGGER_PDB(59818@2026.10.24)
// Function344ca0, Function3334e0, a1, a2, a3, a4, a5, a6, a7, a8: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

// Unnamed callback that fills two output slots for the request.
bool Function344ca0(void* a1, void* a2, void* a8, void* a3, void* a4, void* a5, void* a6, void** out1, void** out2);  // 0x344ca0
// Unnamed follow-up taking the request object and both output slots.
bool Function3334e0(void* a3, void* out2, void* out1, void* a7);  // 0x3334e0

// Fills the output slots and forwards them when the callback accepts.
bool GetInCellParam(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8);  // compared: 0x354dd0
