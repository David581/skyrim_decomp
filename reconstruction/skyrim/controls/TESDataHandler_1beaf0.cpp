// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x1beaf0 TESDataHandler::DuplicateCheckedFiles
// Adapted bodies: none
#include "TESDataHandler_1beaf0.h"

namespace
{
    // Saves and restores the thread-local memory allocation context across a scope.
    struct AllocContextScope
    {
        std::uint32_t saved;

        explicit AllocContextScope(std::uint32_t a_context)
            : saved(g_allocContext_tls_0x768)
        {
            g_allocContext_tls_0x768 = a_context;
        }

        ~AllocContextScope()
        {
            g_allocContext_tls_0x768 = saved;
        }
    };
}

// Duplicates every checked TESFile in the handler's file list with a 0x4000-byte cache.
void TESDataHandler::DuplicateCheckedFiles()
{
    AllocContextScope scope(0x64U);
    for (FileListNode* node = &files;
         node != nullptr && (node->next != nullptr || node->item != nullptr);
         node = node->next) {
        TESFile* file = node->item;
        if (file->IsChecked()) {
            file->Duplicate(0x4000U);
        }
    }
}
