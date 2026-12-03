// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x95f740 MenuControls::ConsumeScreenshotQueued
// CI hash: 0x95f740 ?ConsumeScreenshotQueued@MenuControls@@QEAA_NXZ
// Adapted bodies: none
#include "MenuControls_95f740.h"

// Clears and reports a queued screenshot flag on the screenshot handler.
bool MenuControls::ConsumeScreenshotQueued() {
    if (screenshotHandler == nullptr || !screenshotHandler->screenshotQueued) {
        return false;
    }

    screenshotHandler->screenshotQueued = false;
    return true;
}
