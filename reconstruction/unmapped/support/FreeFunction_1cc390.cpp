// Source exposure: mixed (pinned image listing, CrashLogger names and layout through the included header).
// Code origin: adapted from the traversal in skyrim_shared/forms/TESFile_1cc4e0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1cc390 HasMaster1cc390
// CI hash: 0x1cc390 ?HasMaster1cc390@@YA_NPEBVTESFile@@PEBD@Z
// Adapted bodies: HasMaster1cc390 list traversal from TESFile::CheckMastersPresent in skyrim_shared/forms/TESFile_1cc4e0.cpp.
#include "FreeFunction_1cc390.h"

// Check the master file names without regard to case.
bool HasMaster1cc390(const TESFile* file, const char* name)
{
    bool found = false;
    for (const auto* node = &file->masters; node && (node->next || node->item); node = node->next) {
        if (_stricmp(node->item, name) == 0) {
            found = true;
            break;
        }
    }
    return found;
}
