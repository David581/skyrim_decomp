// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x624c00 BGSSaveLoadManager::GetPlayerLocationName
// CI hash: 0x624c00 ?GetPlayerLocationName@BGSSaveLoadManager@@QEAAXPEAD@Z
// Adapted bodies: none
#include "BGSSaveLoadManager_624c00.h"

// Queries the current location name from the global source and copies up to
// 260 bytes into the caller-provided buffer.
void BGSSaveLoadManager::GetPlayerLocationName(char* a_buffer) {
    Unlock20d100* location = g_locationSource->GetLocation();
    const char* name = location->Function20d100();
    CopyLocationName(a_buffer, 0x104, name);
}
