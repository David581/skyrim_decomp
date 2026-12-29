// Source exposure: mixed (community declarations; the image's run-time type information; the sources the included header names; merged units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa6b9c0 ContentList_a6b9c0::Functiona6b9c0
// CI hash: 0xa6b9c0 ?Functiona6b9c0@ContentList_a6b9c0@@QEAAXXZ
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "ContentList_a6b9c0.h"

// Collects the contents that pass a check and asks the service about them; without any the list finishes at once.
void ContentList_a6b9c0::Functiona6b9c0()
{
    ContentArray_a6b9c0 wanted;
    for (std::uint32_t i = 0; i < contents.size(); ++i) {
        if (Function125b1d0(contents[i]->GetContent())) {
            const BSUserContent& content = contents[i]->content;
            const BSUserContent  copy(content.kind, content.index, content.first, content.second);
            wanted.Append(copy);
        }
    }

    if (wanted.size() > 0) {
        g_contentService31e0138->Function12561d0(wanted,
            [this](BSPlatform::BNetResult a_result, std::uint64_t a_unk, const BSTArray<BSUserContent>& a_contents) {
                OnResult(a_result, a_unk, a_contents);
            });
    } else {
        Functiona6a940();
    }
}
