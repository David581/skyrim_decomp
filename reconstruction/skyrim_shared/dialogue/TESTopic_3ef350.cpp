// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x3ef350 TESTopic::Function3ef350
// CI hash: 0x3ef350 ?Function3ef350@TESTopic@@QEAAPEAXPEAX0@Z
// Adapted bodies: none
#include "TESTopic_3ef350.h"

// Forwards two arguments to a member helper with a cleared failure flag and returns the
// helper's result, or null when the helper set the flag.
void* TESTopic::Function3ef350(void* a_first, void* a_second)
{
    bool failed = false;
    void* result = Function3ef3c0(&failed, a_first, a_second, false, nullptr, nullptr);
    return failed ? nullptr : result;
}
