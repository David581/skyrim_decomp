// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x156e5e0 NiString::Deallocate
// CI hash: 0x156e5e0 ?Deallocate@NiString@@QEAAXXZ
// Adapted bodies: none
#include "NiString_156e5e0.h"

// Releases the buffer behind m_kHandle and clears the handle. The helper receives the
// handle moved back by 0x18 bytes. When the handle is null, nothing is done.
void NiString::Deallocate()
{
    if (m_kHandle) {
        Unlockeaca30::Functioneaca30(m_kHandle - 0x18);
        m_kHandle = nullptr;
    }
}
