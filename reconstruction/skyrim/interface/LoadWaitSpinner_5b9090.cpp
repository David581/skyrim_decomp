// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5b9090 LoadWaitSpinner::Function5b9090
// Adapted bodies: none
#include "LoadWaitSpinner_5b9090.h"

#include <intrin.h>

// Counts one event kind up and every other kind down; the spinner menu is shown on the first
// increment and hidden when the count returns to zero.
std::uint32_t LoadWaitSpinner::Function5b9090(const GamerProfileEventLike* event) {
    if (GetEventKind5b9090(event) != 4) {
        // the counter is shared across threads, so it changes atomically
        if (_InterlockedDecrement(&activeCount) == 0) {
            g_uiMessageQueue5b9090->AddMessage(&g_interfaceStrings5b9090->spinnerMenuSlot, UIMessageType::kHide, nullptr);
        }
    } else {
        // the counter is shared across threads, so it changes atomically
        if (_InterlockedIncrement(&activeCount) == 1) {
            g_uiMessageQueue5b9090->AddMessage(&g_interfaceStrings5b9090->spinnerMenuSlot, UIMessageType::kShow, nullptr);
        }
    }
    return 0;
}
