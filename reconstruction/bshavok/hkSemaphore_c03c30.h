// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hint).
// Code origin: original, from the pinned image listing; names also from the PDB facts.
// hkSemaphore, hkSemaphore::release: CRASHLOGGER_PDB(59818@2026.10.24)
// m_semaphore: SYMBOLS(fo4-pdb)
// ReleaseSemaphore (Win32 import stand-in, signature): GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* a_handle, std::int32_t a_releaseCount, std::int32_t* a_previousCount);

class hkSemaphore
{
public:
    void* m_semaphore;  // 00

    std::int32_t release(std::int32_t a_releaseCount);
};
static_assert(offsetof(hkSemaphore, m_semaphore) == 0x00, "hkSemaphore::m_semaphore offset");
