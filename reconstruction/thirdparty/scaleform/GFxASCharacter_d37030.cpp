// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xd37030 GFxValue::ObjectInterface::ResolveCharacter
// CI hash: 0xd37030 ?ResolveCharacter@ObjectInterface@GFxValue@@QEAAPEAXPEAX@Z
// Adapted bodies: none
#include "GFxASCharacter_d37030.h"

// Owner is GFxValue::ObjectInterface, not GFxASCharacter: the CrashLogger name and the
// callee ResolveCharacter2 both belong to that class.
// Returns the pointer cached at offset 08 when it is set; otherwise resolves the argument
// against the sub-object at offset 18.
void* GFxValue::ObjectInterface::ResolveCharacter(void* a_arg)
{
    if (unk08 != nullptr) {
        return unk08;
    }
    return ResolveCharacter2(a_arg, &unk18);
}
