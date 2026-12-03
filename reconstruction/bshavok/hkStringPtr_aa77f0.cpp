// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa77f0 hkStringPtr::ctor_1409cb860
// CI hash: 0xaa77f0 ?ctor_1409cb860@hkStringPtr@@QEAAPEAV1@PEBD@Z
// Adapted bodies: none
#include "hkStringPtr_aa77f0.h"

// Passes a_str to hkStringPtr_1409cba10 with a size of -1 and a true flag, then returns this.
// The CrashLogger prototype says void, but the listing leaves this in the return register, so it returns a pointer.
hkStringPtr* hkStringPtr::ctor_1409cb860(const char* a_str)
{
    hkStringPtr_1409cba10(a_str, -1, true);
    return this;
}
