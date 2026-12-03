// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; name also from the CrashLogger PDB.
// LZ4_compressBound: CRASHLOGGER_PDB(59818@2026.10.24)
// a_size: GUESS(low)
#pragma once

#include <cstdint>

int LZ4_compressBound(std::uint32_t a_size);
