// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x665980 BSFadeNode::MoveNamedChildren
// Adapted bodies: none
#include "BSFadeNode_665980.h"

// Moves the children of one named node, or the one at childIndex, under another named node.
bool BSFadeNode::MoveNamedChildren(NiAVObject* root, const BSFixedString& sourceName,
    const BSFixedString& targetName, std::uint32_t childIndex)
{
    NiAVObject* sourceObject = root->LookupBoneNodeByName(sourceName, true);
    NiAVObject* targetObject = root->LookupBoneNodeByName(targetName, true);
    NiNode* source = sourceObject ? sourceObject->AsNode() : nullptr;
    NiNode* target = targetObject ? targetObject->AsNode() : nullptr;

    bool moved = false;
    if (source && target) {
        const std::uint16_t childCount = source->childrenSize;
        if (childIndex == kEveryChild) {
            for (std::uint32_t i = 0; i < source->childrenSize; ++i) {
                NiAVObject* movedChild = source->ChildAt(i);
                if (movedChild) {
                    target->AttachChild(movedChild, true);
                    moved = true;
                }
            }
        } else if (childIndex < childCount) {
            NiAVObject* movedChild = source->ChildAt(childIndex);
            if (movedChild) {
                target->AttachChild(movedChild, true);
                moved = true;
            }
        }
    }
    return moved;
}
