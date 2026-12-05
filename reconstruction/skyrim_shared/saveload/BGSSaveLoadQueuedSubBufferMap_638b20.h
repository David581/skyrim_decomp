// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSSaveLoadQueuedSubBufferMap, LoadAllQueuedSubBuffers: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadQueuedSubBuffer: GUESS(low)
#pragma once

#include <cstdint>

class BGSSaveLoadQueuedSubBufferMap
{
public:
    void LoadAllQueuedSubBuffers();
    void LoadQueuedSubBuffer(std::int32_t a_index);
};
