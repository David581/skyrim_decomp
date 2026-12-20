// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x1cc4e0 TESFile::CheckMastersPresent
// Adapted bodies: none
#include "TESFile_1cc4e0.h"

// Returns true when every master file listed by this TESFile is present in the data handler.
bool TESFile::CheckMastersPresent() const
{
    bool allPresent = true;
    const MasterListNode* node = &masters;
    while (node != nullptr && (node->next != nullptr || node->item != nullptr)) {
        if (g_dataHandler->LookupModByName(node->item) == nullptr) {
            allPresent = false;
            break;
        }
        node = node->next;
    }
    return allPresent;
}
