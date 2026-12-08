// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints; sibling symbol-file names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab3750 hkThread::getStatus
// CI hash: 0xab3750 ?getStatus@hkThread@@QEAAHXZ
// Adapted bodies: none
#include "hkThread_ab3750.h"

// GetExitCodeThread: GUESS(low) STANDIN
extern "C" __declspec(dllimport) int __stdcall GetExitCodeThread(void* a_handle, unsigned long* a_exitCode);

// Returns 2 when no handle is stored. Otherwise queries the exit code of the stored handle
// and returns 1 when that code equals 0x103, else 0.
std::int32_t hkThread::getStatus()
{
    if (m_thread == nullptr) {
        return 2;
    }
    unsigned long exitCode;
    GetExitCodeThread(m_thread, &exitCode);
    return exitCode == 0x103;
}
