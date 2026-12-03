// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the Fallout 4 layout.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb32560 hkStaticClassNameRegistry::checkIfReady
// CI hash: 0xb32560 ?checkIfReady@hkStaticClassNameRegistry@@QEAAXXZ
// Adapted bodies: none
#include "hkStaticClassNameRegistry_b32560.h"

// While the ready flag is zero, calls the registration helper with the class table and
// its version, then sets the ready flag to 1. Does nothing once the flag is set.
void hkStaticClassNameRegistry::checkIfReady()
{
    if (m_ready == 0) {
        sub_140B343A0(m_classes, m_classVersion);
        m_ready = 1;
    }
}
