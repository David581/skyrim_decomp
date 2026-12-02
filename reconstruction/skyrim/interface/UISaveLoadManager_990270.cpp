// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x990270 UISaveLoadManager::Function990270
// CI hash: 0x990270 ?Function990270@UISaveLoadManager@@QEAA_NXZ
// Adapted bodies: none
#include "UISaveLoadManager_990270.h"

// Refreshes save-load state, checks readiness, and triggers a save-load action if ready.
bool UISaveLoadManager::Function990270() {
    g_saveLoadManager->Function624b40();
    if (g_saveLoadManager->Function624d50()) {
        g_saveLoadManager->Function625850(0xD0000100u);
        return true;
    }

    return false;
}
