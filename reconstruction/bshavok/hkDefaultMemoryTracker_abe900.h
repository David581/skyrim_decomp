// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkDefaultMemoryTracker, onNewReferencedObject_1409E2960: CRASHLOGGER_PDB(59818@2026.10.24)
// TrackReferencedObject: GUESS(low)
#pragma once

#include <cstdint>

class hkDefaultMemoryTracker
{
public:
    static std::uint64_t TrackReferencedObject(void* a_obj, void* a_arg2, void* a_arg3, void* a_arg4, std::int32_t a_flag);
    static std::uint64_t onNewReferencedObject_1409E2960(void* a_obj, void* a_arg2, void* a_arg3, void* a_arg4);
};
