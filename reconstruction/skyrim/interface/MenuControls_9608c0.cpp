// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9608c0 MenuControls::FlushQueuedRegistrations
// Adapted bodies: none
#include "MenuControls_9608c0.h"

void MenuControls::FlushQueuedRegistrations()
{
    // the handlers may queue more registrations, so the end is read again each step
    for (QueuedReg* reg = regBuffer.begin(); reg != regBuffer.end(); ++reg) {
        if (reg->add) {
            RegisterHandler(reg->handler);
        } else {
            UnregisterHandler(reg->handler);
        }
    }
    regBuffer.Reset();
}
