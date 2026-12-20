// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: contributor-drafted from the pack listing; no upstream body adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7fcf80 Projectile::CleanUpPointersOnDisable
// Adapted bodies: none
#include "Projectile_7fcf80.h"

namespace
{
    // Scope guard: swaps the thread's allocation context and restores it on exit.
    struct AllocContextScope
    {
        std::uint32_t saved;
        explicit AllocContextScope(std::uint32_t a_context) : saved(g_allocContext_tls_0x768) { g_allocContext_tls_0x768 = a_context; }
        ~AllocContextScope() { g_allocContext_tls_0x768 = saved; }
    };
}

void Projectile::CleanUpPointersOnDisable()
{
    AllocContextScope scope(0x6Du);
    ClearReferencedPointers();
    if (linkedObject) {
        RefCounted* old = linkedObject;
        linkedObject = nullptr;
        old->Release();
    }
    if (trailCounter) {
        delete trailCounter;
        trailCounter = nullptr;
    }
}
