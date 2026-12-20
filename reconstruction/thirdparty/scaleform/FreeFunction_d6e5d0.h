// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Cxform: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// CxformIsIdentity, Cxform::factors: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Cxform {
    float factors[4][2];
};
static_assert(sizeof(Cxform) == 0x20, "Cxform size");

// True when every multiply term is one and every add term is zero.
bool CxformIsIdentity(const Cxform* cxform);  // compared: 0xd6e5d0
