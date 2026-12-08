// Source exposure: mixed (CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ScriptEventSourceHolder: EXE_RTTI
// GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptEventSourceHolder::ScriptEventSourceHolder, ScriptEventSourceHolder::~ScriptEventSourceHolder, ScriptEventSourceHolder::sources: GUESS(low)
// ScriptEventSourceHolder size: CRASHLOGGER_PDB(59818@2026.10.24); 0x1290 bytes, as in the generated layout
#pragma once

#include <cstdint>

class ScriptEventSourceHolder
{
public:
    ScriptEventSourceHolder();
    ~ScriptEventSourceHolder();

    // The event sources the holder carries (size from the CrashLogger layout); the constructor and
    // destructor are out of line.
    std::uint8_t sources[0x1290];
};

// Returns the process-wide holder, building it on first use.
ScriptEventSourceHolder* GetScriptEventSourceHolder();
