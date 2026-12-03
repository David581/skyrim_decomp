// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7ac5f0 PathingStreamSaveGame::Function7ac5f0
// CI hash: 0x7ac5f0 ?Function7ac5f0@PathingStreamSaveGame@@QEAA_NPEAPEAX@Z
// Adapted bodies: none
#include "PathingStreamSaveGame_7ac5f0.h"

// Passes the buffer pointer and the pointer read through a_item to a helper with a false
// flag, then returns true. The CrashLogger name is dtor, but this body destroys nothing and
// returns a value, so the owner class is not determined from it; the file's class is kept.
bool PathingStreamSaveGame::Function7ac5f0(void** a_item)
{
    Function639b90(apSaveGameBuffer, *a_item, false);
    return true;
}
