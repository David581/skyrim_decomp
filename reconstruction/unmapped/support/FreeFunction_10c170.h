// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// _Adjust_manually_vector_aligned: CRASHLOGGER_PDB(59818@2026.10.24); std::_Adjust_manually_vector_aligned
// Adapted bodies: none
#pragma once

#include <cstddef>

// Adjusts a manually vector-aligned allocation pointer back to its base pointer.
void _Adjust_manually_vector_aligned(void** ptr, std::size_t* bytes);  // compared: 0x10c170
