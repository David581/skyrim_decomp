// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc5bd30 hkDataWorldDict::findClass
// CI hash: 0xc5bd30 ?findClass@hkDataWorldDict@@QEAAPEAXPEBD@Z
// Adapted bodies: none
#include "hkDataWorldDict_c5bd30.h"

// Looks up a_name in the class table of the object tracker and returns what that lookup
// returns. A null name returns null without a lookup.
void* hkDataWorldDict::findClass(const char* a_name)
{
    hkDataWorldDict__ObjectTracker* tracker = m_tracker;
    if (a_name != nullptr) {
        return tracker->classTable.FindClass(a_name, false);
    }
    return nullptr;
}
