// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, 2013 map symbols, sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x2bb0c0 TESObjectCELL::SetFormEditorID
// Adapted bodies: none in this unit; the shared header it includes names its own.
#include "TESObjectCELL_2bb0c0.h"

#include <cstring>

// Stores a non-empty editor name in the cell's extra data, under the cell's memory context.
bool TESObjectCELL::SetFormEditorID(const char* editorName)
{
    AutoMemContext context(0x65);
    if (std::strlen(editorName) != 0) {
        extraList.StoreEditorName(editorName);
    }
    return true;
}
