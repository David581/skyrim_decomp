// Source exposure: mixed (community declarations; 2013 map symbol names, sibling symbol-file names and the image's run-time type information through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the walk that a visitor can end follows bsscript/Script_3463b0.cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x25bb30 Function25bb30
// CI hash: 0x25bb30 ?Function25bb30@@YAPEAVBGSAddonNode@@H@Z
// Adapted bodies: the loop of Function25bb30, from Script::ClearAllProfilerTimers in bsscript/Script_3463b0.cpp (MIT)
#include "FreeFunction_25bb30.h"

// The first loaded addon node with the given index, or null when there is none.
BGSAddonNode* Function25bb30(std::int32_t a_index)
{
    AddonNodeFinder25bb30 finder(a_index);
    for (BSTArrayIterator<BGSAddonNode*> it = g_dataHandler219ded8->formArrays[kAddonNodeFormType].Begin();
         it != g_dataHandler219ded8->formArrays[kAddonNodeFormType].End();) {
        if (finder(*it) != BSContainer::ForEachResult::kContinue) {
            it = g_dataHandler219ded8->formArrays[kAddonNodeFormType].End();
        } else {
            ++it;
        }
    }
    return finder.found;
}
