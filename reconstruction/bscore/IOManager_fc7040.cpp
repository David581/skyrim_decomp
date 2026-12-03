// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfc7040 IOManager::Functionfc7040
// CI hash: 0xfc7040 ?Functionfc7040@IOManager@@QEAAXXZ
// Adapted bodies: none
#include "IOManager_fc7040.h"

// Calls a helper on this object, then passes the pointer stored at offset 0xE0 to a second helper.
void IOManager::Functionfc7040()
{
    Functionfc3160();
    return Functionfc7610(unkE0);
}
