// Source exposure: mixed (community declarations, sibling sources and the image's run-time type information, all through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x60a220 ContentFiles_60a220::Function60a220
// CI hash: 0x60a220 ?Function60a220@ContentFiles_60a220@@QEAAIAEBV?$BSTArray@PEBDVBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "ContentFiles_60a220.h"

// Removes the files with the given names from the data folder; returns the result for the last one.
std::uint32_t ContentFiles_60a220::Function60a220(const BSTArray<const char*>& a_names)
{
    std::uint32_t result = kNothingRemoved;
    std::string   folder;
    // literal: OBSERVED; length folded
    folder += "Data//";
    for (std::uint32_t i = 0; i < a_names.size(); ++i) {
        BSString    file(a_names[i]);
        std::string path = folder + MakeLower(file);
        result = Function60a920(path.c_str());
    }
    return result;
}
