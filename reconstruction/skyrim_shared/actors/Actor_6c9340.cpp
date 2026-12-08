// Source exposure: mixed (pinned image listing; CrashLogger PDB owner hint)
// Code origin: original, from the pinned image listing; owner class from the CrashLogger PDB hint.
// 0x6c9340 Actor::CheckValidTarget_140625140
// Adapted bodies: none
#include "Actor_6c9340.h"

bool Actor::CheckValidTarget_140625140(TargetQuery* query)
{
    if (!IsCheckEnabled() || targetData->skipCheck) {
        return true;
    }
    TargetChecker* checker = GetChecker();
    if (checker) {
        return checker->IsValid(query);
    }
    return false;
}
