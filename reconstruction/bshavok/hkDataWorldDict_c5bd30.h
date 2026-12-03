// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkDataWorldDict::findClass: CRASHLOGGER_PDB(59818@2026.10.24)
// hkDataWorldDict, m_tracker: SYMBOLS(fo4-pdb)
// hkDataWorldDict__ObjectTracker, classTable: SYMBOLS(fo4-pdb)
// hkClassTable, hkClassTable::FindClass, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkClassTable
{
public:
    void* FindClass(const char* a_name, bool a_flag);
};

struct hkDataWorldDict__ObjectTracker
{
    std::uint64_t unk00;       // 00
    hkClassTable  classTable;  // 08
};
static_assert(offsetof(hkDataWorldDict__ObjectTracker, classTable) == 0x08, "classTable offset");

class hkDataWorldDict
{
public:
    void* findClass(const char* a_name);

    std::uint64_t                   unk00;    // 00
    std::uint64_t                   unk08;    // 08
    hkDataWorldDict__ObjectTracker* m_tracker;  // 10
};
static_assert(offsetof(hkDataWorldDict, m_tracker) == 0x10, "m_tracker offset");
