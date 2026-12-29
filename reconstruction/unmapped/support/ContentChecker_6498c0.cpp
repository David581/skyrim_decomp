// Source exposure: mixed (sibling bodies named by the origin check only; the executable's run-time type information; the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6498c0 ContentChecker_6498c0::OnContentListed
// CI hash: 0x6498c0 ?OnContentListed@ContentChecker_6498c0@@QEAAXW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@@@@Z
// Adapted bodies: none; see the header for two resemblances
#include "ContentChecker_6498c0.h"

// Asks the service for every piece of content in the list. Ends the check at once when the list did not arrive, when a request cannot be
// made, or when there is nothing to wait for.
void ContentChecker_6498c0::OnContentListed(BSPlatform::BNetResult a_result, std::uint64_t, const BSTArray<BSPlatform::BSUserContent>& a_contents)
{
    if (a_result != 0) {
        Finish(a_result);
        return;
    }

    pendingCount = 0;
    for (const BSPlatform::BSUserContent& content : a_contents) {
        if (IsAvailable(content) && g_installedContent3210eb0->IsInstalled(GetContentId(content))) {
            const ContentVersion_6498c0 latest = g_object21a36f8->GetVersion(GetContentId(content));
            const ContentVersion_6498c0 current = GetContentVersion(content);
            // NOTE: the original calls the comparison at 0xce82f0 here and does not use its result.
            latest >= current;
        }
        ++pendingCount;
        if (g_platform31e0138->GetContent(GetContentId(content), ContentHandler_036154ee{ this }) == BSPlatform::BSBethesdaPlatform::kNoRequest) {
            Finish(static_cast<BSPlatform::BNetResult>(1));
            break;
        }
    }
    if (pendingCount == 0) {
        Finish(static_cast<BSPlatform::BNetResult>(0));
    }
}
