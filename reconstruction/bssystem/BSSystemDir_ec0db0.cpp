// Source exposure: mixed (the pinned image listing; community declarations; a class name of the Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the layout follows the community header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xec0db0 BSSystemDir::SetPath
// CI hash: 0xec0db0 ?SetPath@BSSystemDir@@QEAA?AW4ErrorCode@BSResource@@PEBD@Z
// Adapted bodies: none.
#include "BSSystemDir_ec0db0.h"

#include <string.h>

// Stores the pattern that finds every entry of the folder and forgets an earlier search.
BSResource::ErrorCode BSSystemDir::SetPath(const char* a_path)
{
    if (!a_path) {
        return BSResource::ErrorCode::kInvalidType;
    }
    strcpy_s(dirPath, kMaxPath, a_path);
    strcat_s(dirPath, kMaxPath, kAllFilesSuffix_1a42cfc);
    handle = nullptr;
    lastError = BSResource::ErrorCode::kNone;
    return BSResource::ErrorCode::kNone;
}
