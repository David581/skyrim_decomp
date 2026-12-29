// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names, community declarations and a sibling decompilation through the included headers).
// Code origin: original reconstruction from the pinned image listing; the location tree on the stack follows the merged GetInfo_ecfa70.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xecf7d0 BSResource::RegisterPrefix
// CI hash: 0xecf7d0 ?RegisterPrefix@BSResource@@YAXPEBD0PEAVLocation@1@@Z
// Adapted bodies: none
#include "FreeFunction_ecf7d0.h"

// Registers every file below the path, in the given location and in the global one after it, under the prefix.
void BSResource::RegisterPrefix(const char* a_path, const char* a_prefix, Location* a_location)
{
    LocationTree_ecfa70 tree(a_location);
    Traverser_ecf7d0 traverser(a_prefix);
    Location* const location = &tree;
    // The suffixed view stands for the LocationTraverser that the merged Location only names.
    location->DoTraversePrefix(a_path, reinterpret_cast<LocationTraverser&>(traverser));
}
