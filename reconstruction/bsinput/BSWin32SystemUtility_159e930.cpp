// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x159e930 BSWin32SystemUtility::Function159e930
// CI hash: 0x159e930 ?Function159e930@BSWin32SystemUtility@@QEAAXXZ
// Adapted bodies: none
#include "BSWin32SystemUtility_159e930.h"

// Runs the Steam callback pump only when the callbacks flag is set; otherwise returns.
void BSWin32SystemUtility::Function159e930()
{
    if (steamCallbacksEnabled == 0) {
        return;
    }
    return SteamAPI_RunCallbacks();
}
