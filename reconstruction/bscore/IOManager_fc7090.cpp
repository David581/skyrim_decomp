// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfc7090 IOManager::Functionfc7090
// CI hash: 0xfc7090 ?Functionfc7090@IOManager@@QEAAXXZ
// Adapted bodies: none
#include "IOManager_fc7090.h"

// Invokes the stored callback if the readiness check succeeds and a callback is set.
void IOManager::Functionfc7090() {
    if (ShouldInvokeCallback() && callback != nullptr) {
        callback();
    }
}
