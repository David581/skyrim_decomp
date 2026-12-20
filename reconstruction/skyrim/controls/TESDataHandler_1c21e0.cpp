// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: contributor-drafted from the pack listing; no upstream body adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1c21e0 TESDataHandler::AllocateBufferforMasters
// Adapted bodies: none
#include "TESDataHandler_1c21e0.h"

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

void TESDataHandler::AllocateBufferforMasters(std::uint32_t a_arg)
{
    AllocContextScope scope(100u);
    for (FileListNode* node = &files; node; node = node->next) {
        TESFile* file = node->item;
        if (!file) {
            break;
        }
        if (file->IsRecordFileLoaded()) {
            file->AllocateMasterBuffer(a_arg);
        }
    }
}
