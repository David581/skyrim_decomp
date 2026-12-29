// Source exposure: mixed (the pinned image listing; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::UnregisterGlobalPath, a_path: GUESS(high); the function next to it is RegisterGlobalPath in the CrashLogger PDB, and this one takes the path out of the same list
// BSResource::GlobalPaths, BSFixedString: from the included headers, labelled there
// g_location331b550: from FreeFunction_ece4c0.h, labelled there
#pragma once

#include "FreeFunction_ece4c0.h"
#include "GlobalPaths_ed12d0.h"

namespace BSResource
{
    // Takes a path out of the prefixes that relative paths are looked up under.
    void UnregisterGlobalPath(const char* a_path);  // compared: 0xece6b0
}
