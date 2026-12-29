// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; two sibling bodies named by the origin check).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x148b40 Effect::Function148b40
// CI hash: 0x148b40 ?Function148b40@Effect@@QEAAXPEAVBSString@@PEBD1@Z
// Adapted bodies: none
#include "Effect_148b40.h"

// Starts from the base effect's description and fills in its tags for this effect.
void Effect::Function148b40(BSString* text, const char* tagStart, const char* tagEnd)
{
    AutoMemContext        memContext(0x5F);
    DescriptionTags148b40 tags = { BSString(), this, tagStart, tagEnd };
    *text = baseEffect->magicItemDescription.data();
    ExpandTags148e40(text, &tags);
}
