// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xac21e0 hkMemoryTracker::findClassDefinition
// CI hash: 0xac21e0 ?findClassDefinition@hkMemoryTracker@@SAPEAUhkClassDefinition@@XZ
// Adapted bodies: none
#include "hkMemoryTracker_ac21e0.h"

// Returns the pointer from GetClassDefinitionTable when it is non-null and its flag byte equals 1;
// otherwise returns null. The function does not use an object, so it is static. The owner is the
// file's class because the listing shows no owner; the class name comes only from the CrashLogger name.
hkClassDefinition* hkMemoryTracker::findClassDefinition()
{
    hkClassDefinition* definition = GetClassDefinitionTable();
    if (definition && definition->flag13 == 1) {
        return definition;
    }
    return nullptr;
}
