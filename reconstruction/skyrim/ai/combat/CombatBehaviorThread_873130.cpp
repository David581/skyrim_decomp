// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and field placement from the CrashLogger PDB.
// 0x873130 CombatBehaviorThread::Resume
// CI hash: 0x873130 ?Resume@CombatBehaviorThread@@QEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorThread_873130.h"

// Clears bit 0 of the flags word. If bit 1 of the flags is clear, passes this thread to the controller's QueueThread.
void CombatBehaviorThread::Resume()
{
    std::uint32_t masked = flags & 0xFFFFFFFEu;
    flags = masked;
    if (HasFlagBit(masked, 1)) {
        return;
    }
    controller->QueueThread(this);
}
