// Source exposure: binary-analysis (the pinned image listing); the MIT line covers only the community resemblance citation, and no community name is used.
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d2350 MovementAgentPathFollowerStandard::Function11d2350
// Adapted bodies: none
// The reference drop resembles the intrusive release in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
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
