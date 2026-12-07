// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>
#include "NegOffsetVPtrDispatch1.h"

// Each function receives a pointer p; a pointer to a NegOffsetTarget sits 8 bytes before p.
struct NegOffsetVPtrDispatch2 {
    static void Op12349f0(char* p);
};
