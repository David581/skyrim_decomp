// Source exposure: mixed (the pinned image listing; class names from the image RTTI; community declarations through the included merged header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ad450 CollectionCallback_5ad450::operator()
// CI hash: 0x5ad450 ??RCollectionCallback_5ad450@@QEBAXW4BNetResult@BSPlatform@@_KAEBVBSUserContentCollection@2@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "CollectionCallback_5ad450.h"

// After a request that went well, fills a copy of the collection with what is installed and sends it back. When nothing is
// installed, another copy goes to 0x586e50 instead.
void CollectionCallback_5ad450::operator()(BSPlatform::BNetResult a_result, std::uint64_t, const BSPlatform::BSUserContentCollection& a_content) const
{
    if (a_result == 0) {
        BSPlatform::BSUserContentCollection content(a_content);
        Function12762e0(content);
        Array_5ad450<InstalledContent_5ad450> installed;
        Array_5ad450<ContentId_5ad450>        missing;
        Function5ae7b0(installed, missing);
        if (installed.size != 0) {
            for (std::uint32_t i = 0; i < installed.size; ++i) {
                const InstalledContent_5ad450& entry = installed[i];
                Function1275e80(content, entry.id, entry.unk28, entry.text.c_str());
            }
            BNETRequester::instance_32049c0->Function5f5e20(kRequestKindDB, content);
        } else {
            const BSPlatform::BSUserContentCollection original(a_content);
            Function586e50(original);
        }
    }
}
