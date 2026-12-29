// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11ca630 Agent11ca630::~Agent11ca630
// CI hash: 0x11ca630 ??1Agent11ca630@@UEAA@XZ
// Adapted bodies: none.
#include "Agent11ca630_11ca630.h"

#include <intrin.h>

// Unregisters interfaces from the controller and releases the ref-counted target on destruction.
Agent11ca630::~Agent11ca630()
{
    if (controller != nullptr) {
        controller->Unregister(g_keyA_11ca630);
        controller->Unregister(g_keyB_11ca630);
        controller = nullptr;
    }
    RefTarget_11ca630* oldTarget = target;
    if (oldTarget != nullptr) {
        // atomic intrusive reference count decrement
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&oldTarget->refCount), -1) == 1) {
            delete oldTarget;
        }
    }
}
