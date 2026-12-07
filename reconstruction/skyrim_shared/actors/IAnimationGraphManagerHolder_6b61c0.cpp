// Source exposure: mixed (pinned image listing; CrashLogger PDB owner hint)
// Code origin: original, from the pinned image listing; owner class from the CrashLogger PDB hint.
// 0x6b61c0 IAnimationGraphManagerHolder::GetGraphVariableImplBool
// Adapted bodies: none
#include "IAnimationGraphManagerHolder_6b61c0.h"

bool IAnimationGraphManagerHolder::GetGraphVariableImplBool(const char* name, bool* out)
{
    if (owner) {
        GraphManager* manager = owner->GetManager();
        if (manager && manager->GetBool(name, out)) {
            return true;
        }
    }
    return false;
}
