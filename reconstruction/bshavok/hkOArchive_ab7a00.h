// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkOArchive, hkOArchive::sub_1409DBA60, hkOArchive::sub_1409DBC90: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class hkOArchive
{
public:
    void sub_1409DBA60(std::uint32_t a_value);
    void sub_1409DBC90(const void* a_data, std::int32_t a_elemSize, std::int32_t a_count);
};
