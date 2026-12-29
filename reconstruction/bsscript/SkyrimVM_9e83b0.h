// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; a Fallout 4 sibling name; bsscript/SkyrimVM_9e82e0.h, labelled there; through it, the other sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none.
// Load, items, lists, Insert: from bsscript/SkyrimVM_9e82e0.h, labelled there
// BSStorage, BSStorageDefs, ErrorCode, kNone, ReadValue: from bscore/BSStorage.h, labelled there
// SkyrimVM, InventoryEventFilter: CRASHLOGGER_PDB(59818@2026.10.24)
// GameScript::ReadFormIDFromSaveNoRemap: SIBLING(fo4-private@1b765c70, author-permission); as in the merged unit skyrim_shared/saveload/BGSNumericIDIndex_9cfa00.h
// a_storage, a_formID: GUESS(low)
#pragma once

#include <cstdint>

#include "SkyrimVM_9e82e0.h"

namespace GameScript
{
    // Reads the id of a form from the save.
    bool ReadFormIDFromSaveNoRemap(const BSStorage& a_storage, std::uint32_t& a_formID);  // external: 0x9cfa00
}
