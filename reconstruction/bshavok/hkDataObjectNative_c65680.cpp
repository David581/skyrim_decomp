// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc65680 hkDataObjectNative::getMemberName
// CI hash: 0xc65680 ?getMemberName@hkDataObjectNative@@QEAAPEBDXZ
// Adapted bodies: none
#include "hkDataObjectNative_c65680.h"

// Returns the first word of the record that klass->getMember() returns.
const char* hkDataObjectNative::getMemberName()
{
    return klass->getMember()->name;
}
