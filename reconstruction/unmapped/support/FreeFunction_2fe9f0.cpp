// 0x2fe9f0 Function2fe9f0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_2fe9f0.h"

// Returns the first listed factory whose name matches, ignoring case, or nullptr.
Factory_2fe9f0* Function2fe9f0(const char* name)
{
    Factory_2fe9f0* result = nullptr;
    Factory_2fe9f0* cur = g_factoryHead_2fe9f0;
    while (cur != nullptr) {
        if (_strnicmp(cur->GetName(), name, 0x50) == 0) {
            result = cur;
            break;
        }
        cur = cur->GetNext();
    }
    return result;
}
