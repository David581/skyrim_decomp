// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x95f760 MenuControls::ConsumeMultiScreenshotQueued
// CI hash: 0x95f760 ?ConsumeMultiScreenshotQueued@MenuControls@@QEAA_NXZ
// Adapted bodies: none
#include "MenuControls_95f760.h"

// Clears and reports a queued multi-screenshot flag on the screenshot handler.
bool MenuControls::ConsumeMultiScreenshotQueued() {
    if (screenshotHandler == nullptr || !screenshotHandler->multiScreenshotQueued) {
        return false;
    }

    screenshotHandler->multiScreenshotQueued = false;
    return true;
}
