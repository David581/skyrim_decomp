// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetDestructionStage: CRASHLOGGER_PDB(59818@2026.10.24)
// Obj32ff40, Function1d5580, g_doubleMinusOne, g_fmt18381d0: GUESS(low)
// Obj32ff40: STANDIN GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstdint>

struct Obj32ff40;

// Unnamed accessor returning the destruction stage.
std::int32_t Function1d5580(Obj32ff40* ref);  // 0x1d5580
// Shared constant -1.0 kept in the image's read-only data.
extern const double g_doubleMinusOne;  // 0x1839ea8
// Console format string for the condition result.
extern const char g_fmt18381d0[];  // 0x18381d0

// Writes the destruction stage to result, or -1.0 when there is no reference.
bool GetDestructionStage(Obj32ff40* ref, void* param1, void* param2, double* result);  // compared: 0x32ff40
