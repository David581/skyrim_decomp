// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0x1bfa00 Function1bfa00
// CI hash: 0x1bfa00 ?Function1bfa00@@YA_NPEAUOwner_1bfa00@@_N@Z
// Adapted bodies: none.

#include "FreeFunction_1bfa00.h"

// Tells whether a loaded plugin, normal or small, qualifies; on request a flag of the player answers yes at once.
bool Function1bfa00(Owner_1bfa00* a_dataHandler, bool a_checkPlayer)
{
    bool found = false;
    if (a_checkPlayer && g_playerCharacterSingleton &&
        (g_playerCharacterSingleton->unkFlagsBED & PlayerCharacter::kFlagBED_3)) {
        return true;
    }

    FileVisitor1bfa00 visitor = { found };
    TESFileCollection& collection = a_dataHandler->compiledFileCollection;
    if (collection.files.ForEach(visitor) == BSContainer::ForEachResult::kContinue) {
        collection.smallFiles.ForEach(visitor);
    }
    return found;
}
