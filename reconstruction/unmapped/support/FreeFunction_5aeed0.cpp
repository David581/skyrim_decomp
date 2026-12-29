// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5aeed0 RequestCollection_5aeed0
// CI hash: 0x5aeed0 ?RequestCollection_5aeed0@@YAXVBSContentId@BSPlatform@@@Z
// RequestCollection_5aeed0, CollectionHandler_31de5e3e: declared and labelled in the unit header
#include "FreeFunction_5aeed0.h"

// Asks for the collection a_contentId names. The handler takes the answer when it arrives.
void RequestCollection_5aeed0(BSPlatform::BSContentId a_contentId)
{
    g_contentClient_5aeed0->GetCollection(a_contentId, CollectionHandler_31de5e3e());
}
