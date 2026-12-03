// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xac2210 hkMemoryTracker::findClassDefinition
// CI hash: 0xac2210 ?findClassDefinition@hkMemoryTracker@@QEAAPEAUhkClassDefinitionStub@@XZ
// Adapted bodies: none
#include "hkMemoryTracker_ac2210.h"

// Returns the definition from the virtual call in slot five when it is non-null and its
// status byte is 1; otherwise returns null.
hkClassDefinitionStub* hkMemoryTracker::findClassDefinition()
{
    hkClassDefinitionStub* definition = VirtualSlot05();
    if (definition != nullptr && definition->status13 == 1) {
        return definition;
    }
    return nullptr;
}
