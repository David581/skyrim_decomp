// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkStringPtr, ctor_1409cb860, hkStringPtr_1409cba10: CRASHLOGGER_PDB(59818@2026.10.24)
// a_str, a_size, a_flag: GUESS(low)
#pragma once

#include <cstdint>

class hkStringPtr
{
public:
    hkStringPtr* ctor_1409cb860(const char* a_str);
    void hkStringPtr_1409cba10(const char* a_str, std::int32_t a_size, bool a_flag);
};
