// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkClassMemberAccessor, isOk: CRASHLOGGER_PDB(59818@2026.10.24)
// address: SYMBOLS(fo4-pdb)
#pragma once

#include <cstdint>

class hkClassMemberAccessor
{
public:
    bool* isOk(bool* a_result) const;  // 00 (function)

    void* address;  // 00
};
