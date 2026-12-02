// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkOArchive, hkOArchive::writeArrayFloat32, hkOArchive::sub_1409DBC90: CRASHLOGGER_PDB(59818@2026.10.24)
// a_data, a_count, a_elementSize: GUESS(low)
#pragma once

#include <cstdint>

class hkOArchive
{
public:
    void writeArrayFloat32(void* a_data, std::int32_t a_count);
    void sub_1409DBC90(void* a_data, std::int32_t a_elementSize, std::int32_t a_count);
};
