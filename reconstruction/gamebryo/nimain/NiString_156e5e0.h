// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiString, Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// m_kHandle: SYMBOLS(fo4-pdb); offset 00 is confirmed by this function's own accesses
// Unlockeaca30, Functioneaca30: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Unlockeaca30
{
public:
    static void Functioneaca30(void* a_memory);
};

class NiString
{
public:
    void Deallocate();

    char* m_kHandle;  // 00
};
static_assert(offsetof(NiString, m_kHandle) == 0x00, "NiString::m_kHandle offset");
