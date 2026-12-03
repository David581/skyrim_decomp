// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSWin32TaskletManager, ThreadProc: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_EC3C00, sub_EC57D0, sub_EC3C50: GUESS(low)
#pragma once

#include <cstdint>

class BSWin32TaskletManager
{
public:
    void sub_EC3C00();
    void sub_EC57D0();
    void sub_EC3C50();

    std::uint32_t ThreadProc();
};
