// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Execute: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::GFx::MovieBindProcess::Execute
// MovieBindProcessStandIn: STANDIN GUESS(low)
// Step: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <cstddef>

class MovieBindProcessStandIn {
public:
    int Step();
};

void Execute(MovieBindProcessStandIn* self);  // compared: 0xd7f170
