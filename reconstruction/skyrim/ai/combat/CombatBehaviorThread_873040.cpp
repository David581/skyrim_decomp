// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x873040 CombatBehaviorThread::GetInitialUpdate
// CI hash: 0x873040 ?GetInitialUpdate@CombatBehaviorThread@@QEBA_NXZ
// Adapted bodies: none
#include "CombatBehaviorThread_873040.h"

// Owner kept as CombatBehaviorThread, from the CrashLogger name: the code makes no call and
// stores no vtable, so nothing in it names a different owner.
// Returns true when the reference at unk138 is set and its value10 equals unk140; false otherwise.
bool CombatBehaviorThread::GetInitialUpdate() const
{
    CombatBehaviorThreadRef* ref = unk138;
    if (ref == nullptr) {
        return false;
    }
    std::uint64_t value = unk140;
    if (ref->value10 != value) {
        return false;
    }
    return true;
}
