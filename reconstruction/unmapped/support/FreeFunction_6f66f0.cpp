// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x6f66f0 Function6f66f0
// Adapted bodies: none
#include "FreeFunction_6f66f0.h"

// guess: returns the record's stored target shifted by seven hundred thirty-two or seven hundred forty-four bytes depending on the flag, or the shared fallback object when no target is stored.
Target6f66f0* Function6f66f0(Owner6f66f0* a_self, bool a_flag)
{
    if (a_self->unk10) {
        return reinterpret_cast<Target6f66f0*>(reinterpret_cast<std::uintptr_t>(a_self->unk10) + (!a_flag ? 0x2E8 : 0x2DC));
    }
    return &g_default14331c458;
}
