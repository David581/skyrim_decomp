// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; class name also from the CrashLogger PDB.
// 0x2eedb0 Hazard::Function2eedb0
// CI hash: 0x2eedb0 ?Function2eedb0@Hazard@@QEAAXPEAX@Z
// Adapted bodies: none
#include "Hazard_2eedb0.h"

// Owner is Hazard: the function passes the addresses of three Hazard fields (unk48, unk4C, unk50)
// to a helper. The PDB prototype shows only the object; the pinned image takes one more argument,
// which is forwarded as the helper's first argument.
// Forwards the argument and the three field addresses to the helper as a tail call.
void Hazard::Function2eedb0(void* a_arg)
{
    return Callee2eedb0(a_arg, &unk48, &unk4C, &unk50);
}
