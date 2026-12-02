// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfc70d0 IOManager::Functionfc70d0
// CI hash: 0xfc70d0 ?Functionfc70d0@IOManager@@QEAAXXZ
// Adapted bodies: none
#include "IOManager_fc70d0.h"

// Invokes the stored callback if the readiness check succeeds and a callback is set.
void IOManager::Functionfc70d0() {
    if (ShouldInvokeCallback() && callback != nullptr) {
        callback();
    }
}
