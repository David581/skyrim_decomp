// Source exposure: mixed (the pinned image listing; community declarations; the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5843a0 ContentList_5843a0::AddSorted
// CI hash: 0x5843a0 ?AddSorted@ContentList_5843a0@@QEAAXAEBVBSUserContent@BSPlatform@@@Z
// Adapted bodies: none.
#include "ContentList_5843a0.h"

// Puts the content before the first one with a smaller value, or at the end. Content that is known already, or that has
// neither of two marks, is left out.
void ContentList_5843a0::AddSorted(const BSPlatform::BSUserContent& a_content)
{
    if (!Function125d340(&a_content) && !a_content.unk258.unk01) {
        return;
    }
    for (std::uint32_t i = 0; i < contents.QSize(); ++i) {
        if (HasKeyAt(i, a_content)) {
            return;
        }
    }
    for (std::uint32_t i = 0; i < contents.QSize(); ++i) {
        if (static_cast<std::int64_t>(contents[i].unk180) < static_cast<std::int64_t>(a_content.unk180)) {
            contents.InsertAt(i, a_content);
            return;
        }
    }
    contents.AddContent(a_content);
}
