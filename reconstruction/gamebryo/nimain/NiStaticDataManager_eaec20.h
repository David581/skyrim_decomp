// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiStaticDataManager, SetRootLibrary: CRASHLOGGER_PDB(59818@2026.10.24)
// s_rootLibrary, s_secondSlot: GUESS(low)
#pragma once

#include <cstdint>

class NiStaticDataManager
{
public:
    static void SetRootLibrary(void* a_first, void* a_second);

    static void* s_rootLibrary;
    static void* s_secondSlot;
};
