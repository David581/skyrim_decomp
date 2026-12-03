// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x476b90 (skyrim/ai/BGSProcedureLock_476b90): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x472c60 Owner472c60::Function472c60
// CI hash: 0x472c60 ?Function472c60@Owner472c60@@SAPEAXXZ
#include "Owner472c60.h"

// Looks up the node registered under the global key and, when one exists, returns the
// result of its first virtual method. Returns nullptr when no node is registered.
void* Owner472c60::Function472c60()
{
    ProcedureLockNode* node = FindProcedureLock(GetProcedureManager(), &kProcedureLockKey);
    void* result = node;
    if (node != nullptr) {
        result = node->Slot1();
    }
    return result;
}
