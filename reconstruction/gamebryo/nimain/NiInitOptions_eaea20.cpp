// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xeaea20 NiInitOptions::~NiInitOptions
// CI hash: 0xeaea20 ??1NiInitOptions@@QEAA@XZ
// Adapted bodies: none
#include "NiInitOptions_eaea20.h"

// Deletes the allocator only when this object owns it (the internal-allocation flag is set).
NiInitOptions::~NiInitOptions() noexcept
{
    if (m_bAllocatedInternally) {
        delete m_pkAllocator;
    }
}
