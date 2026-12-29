// Source exposure: mixed (pinned image, project declarations in FreeFunction_535660.h and Owner534db0.h, community declarations and sibling names through project array headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x534ae0 BGSStoryManager_534ae0::Attach
// CI hash: 0x534ae0 ?Attach@BGSStoryManager_534ae0@@QEAAXPEAUStoryKey534ae0@@PEAUStoryEntry534ae0@@@Z
// Adapted bodies: StoryTable534ae0::Insert from gamebryo/nimain/Owner534db0.cpp, the merged callee at 0x534db0.
#include "BGSStoryManager_534ae0.h"

// Register the entry by key and append it to the root's children.
void BGSStoryManager_534ae0::Attach(StoryKey534ae0* key, StoryEntry534ae0* entry)
{
    constexpr int kAppend = -1;
    auto* const child = entry;
    child->key = key;
    bool replaced;
    table.Insert(key, entry, &replaced);
    AddChildNode_535660(root, child, kAppend, TestBit(child->flags, 3));
}
