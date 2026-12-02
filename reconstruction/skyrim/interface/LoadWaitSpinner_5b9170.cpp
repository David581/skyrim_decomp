// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5b9170 LoadWaitSpinner::Function5b9170
// CI hash: 0x5b9170 ?Function5b9170@LoadWaitSpinner@@QEAAXXZ
// Adapted bodies: none
#include "LoadWaitSpinner_5b9170.h"

#include <intrin.h>

// Increments the counter at offset 0x60 and queues a message when it transitions to 1.
void LoadWaitSpinner::Function5b9170() {
    // Atomic increment of the reference counter.
    if (_InterlockedIncrement(&unk60) == 1) {
        g_uiMessageQueue->AddMessage(&g_interfaceStrings->loadWaitSpinner, 1, nullptr);
    }
}
