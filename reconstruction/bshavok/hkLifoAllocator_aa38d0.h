// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkMemoryRouter, hkMemoryRouter::replaceInstance: CRASHLOGGER_PDB(59818@2026.10.24)
// hkLifoAllocator: GUESS(low)
// s_tlsIndex, TlsSetValue: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// The Win32 import, declared here instead of including the system header.
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long a_index, void* a_value);

class hkLifoAllocator
{
};

struct hkMemoryRouter
{
    static int replaceInstance(void* a_value);

    static std::uint32_t s_tlsIndex;
};
