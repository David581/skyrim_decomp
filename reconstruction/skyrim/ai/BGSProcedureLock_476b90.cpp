// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x476b90 BGSProcedureLock::Function476b90
// CI hash: 0x476b90 ?Function476b90@BGSProcedureLock@@SAPEAXXZ
// Adapted bodies: none
#include "BGSProcedureLock_476b90.h"

// Looks up the node registered under the global key and, when one exists, returns the
// result of its first virtual method. Returns nullptr when no node is registered.
void* BGSProcedureLock::Function476b90()
{
    ProcedureLockNode* node = FindProcedureLock(GetProcedureManager(), &kProcedureLockKey);
    void* result = node;
    if (node != nullptr) {
        result = node->Slot1();
    }
    return result;
}
