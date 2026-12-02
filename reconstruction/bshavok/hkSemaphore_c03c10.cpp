// Source exposure: mixed (pinned image listing; CrashLogger PDB names; FO4 layout hint).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc03c10 hkSemaphore::acquire
// CI hash: 0xc03c10 ?acquire@hkSemaphore@@QEAAIXZ
// Adapted bodies: none
#include "hkSemaphore_c03c10.h"

// Passes the pointer stored at offset 0 and an all-ones 32-bit timeout to the wait call and returns its result.
std::uint32_t hkSemaphore::acquire()
{
    return WaitForSingleObject(m_semaphore, 0xFFFFFFFFu);
}
