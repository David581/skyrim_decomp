// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d2350 MovementAgentPathFollowerStandard::Function11d2350
// Adapted bodies: none copied. The reference drop resembles, same shape, the intrusive release of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (decrement, then delete at zero), MIT, which was not opened; it was written from the pinned image listing.
#include "MovementAgentPathFollowerStandard_11d2350.h"

void MovementAgentPathFollowerStandard::Function11d2350()
{
    if (controller) {
        if (auto* const path = static_cast<PathInterface3350a30*>(controller->QueryInterface(&g_movementInterfaceKey3350a30))) {
            path->Slot04();
        }
    }
    if (PathRequest* const release = pathRequest) {
        pathRequest = nullptr;
        if (_InterlockedDecrement(&release->references) == 0) {  // other threads may hold the request too
            delete release;
        }
    }
}
