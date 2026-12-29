// Source exposure: mixed (the pinned image listing; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xece6b0 BSResource::UnregisterGlobalPath
// CI hash: 0xece6b0 ?UnregisterGlobalPath@BSResource@@YAXPEBD@Z
// Adapted bodies: none
#include "FreeFunction_ece6b0.h"

// A path that is not in the list changes nothing.
void BSResource::UnregisterGlobalPath(const char* a_path)
{
    GlobalPaths* const paths = static_cast<GlobalPaths*>(g_location331b550);
    BSFixedString      name;
    paths->MakeName(name, a_path);
    paths->RemoveName(paths->FindName(name));
}
