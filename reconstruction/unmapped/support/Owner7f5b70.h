// Source exposure: mixed (pinned image listing, CrashLogger names, merged project references and the earlier unpublished Owner7f5b70 draft).
// Sibling exposure was indirect through merged project references only. No sibling names or bodies were taken directly.
// Code origin: rewritten against FreeFunction_7f61f0.h and the listing after adapting that draft.
// The draft supplied the Owner7f5b70::Update name, the 0.033f interval, the recipe and the link to FreeFunction_7f61f0.
// SPDX-License-Identifier: CC0-1.0
// Context7f61f0, Object7f61f0, input, owner, source, current, references, Dispose7f61f0, Value7f61f0, Limit7f61f0, Resolve7f61f0: from FreeFunction_7f61f0.h, labelled there
// Owner7f5b70, Update: GUESS(low) STANDIN; name retained from the earlier draft
// NiUpdateData, time, flags: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; raw flags word
// UpdateNode: GUESS(low); from PlayerCharacter_743c10.h at the same address
// StartAnimations: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; name from skyrim_shared/refs/Projectile_7f9e80.h.
// That header cites momusdigital/f4_decomp@ac7151ed for the static call form. Here the listing shows a single node argument.
// PrepareNode, Configure, RefreshAttachment, state, next, previous, remaining, argument, animationTime: GUESS(low); names describe the call sequence and reference ownership
#pragma once

#include "FreeFunction_7f61f0.h"
#include <cstdint>
#include <intrin.h>

struct NiUpdateData
{
    float time;            // 00
    std::uint32_t flags;   // 04
};

extern float animationTime;             // 0x219e5f0
void PrepareNode(void*);                // callee at 0x404ff0
void StartAnimations(void*);            // callee at 0xef84e0
void UpdateNode(void*, NiUpdateData&);  // callee at 0xee0930

struct Owner7f5b70 : Context7f61f0
{
    void Configure(void* argument);  // callee at 0x7f5dd0
    void Update(void* argument);     // compared: 0x7f5b70

    // Acquire a new attachment before relinquishing the previous one.
    void RefreshAttachment()
    {
        if (Value7f61f0 >= Limit7f61f0 || !input || !owner->source) {
            return;
        }
        auto* next = Resolve7f61f0(owner->source, nullptr, input, true, false, false);
        auto* previous = current;
        if (previous == next) {
            return;
        }
        if (next) {
            // Retain the shared object before publishing it.
            _InterlockedIncrement(&next->references);
        }
        current = next;
        if (previous) {
            // Only the last owner disposes of the shared object.
            const auto remaining = _InterlockedDecrement(&previous->references);
            if (!remaining) {
                previous->Dispose7f61f0();
            }
        }
    }
};
