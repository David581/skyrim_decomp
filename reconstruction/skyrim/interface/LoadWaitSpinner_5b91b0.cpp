// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5b91b0 LoadWaitSpinner::Function5b91b0
// CI hash: 0x5b91b0 ?Function5b91b0@LoadWaitSpinner@@QEAAXXZ
// Adapted bodies: none
#include "LoadWaitSpinner_5b91b0.h"

#include <intrin.h>

// Atomically decrements activeCount and, when it reaches zero, queues a hide message for the spinner menu.
void LoadWaitSpinner::Function5b91b0() {
    // Atomic decrement required to match the locked reference count update.
    if (_InterlockedDecrement(&activeCount) == 0) {
        g_uiMessageQueue->AddMessage(g_menuNameTable->loadWaitSpinner, UIMessageType::kHide, nullptr);
    }
}
