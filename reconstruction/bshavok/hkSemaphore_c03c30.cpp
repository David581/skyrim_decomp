// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hint).
// Code origin: original, from the pinned image listing; names also from the PDB facts.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc03c30 hkSemaphore::release
// CI hash: 0xc03c30 ?release@hkSemaphore@@QEAAHH@Z
// Adapted bodies: none
#include "hkSemaphore_c03c30.h"

// Passes the handle held in the first field, the caller's count unchanged and no
// previous-count output to the import stand-in, and returns its result.
std::int32_t hkSemaphore::release(std::int32_t a_releaseCount)
{
    return ReleaseSemaphore(m_semaphore, a_releaseCount, nullptr);
}
