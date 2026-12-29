// Source exposure: mixed (the pinned image listing; through Owner593320_593320.h, labelled there: the image's RTTI, community headers, CrashLogger PDB names and sibling sources).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5aa4d0 Function5aa4d0
// CI hash: 0x5aa4d0 ?Function5aa4d0@@YA_NV?$shared_ptr@URequestResponse@BNETRequester@@@std@@@Z
// Adapted bodies: none
#include "FreeFunction_5aa4d0.h"

// Adds the listed contents when the request went well, then asks for the preview of the content the request was named
// after. Returns whether there is a response with an accepted result.
bool Function5aa4d0(std::shared_ptr<BNETRequester::RequestResponse> a_response)
{
    if (a_response && !Function591b80(a_response->result)) {
        if (a_response->result == kResultOk593320) {
            const ContentArray593320& listed = static_cast<const BNETRequester::ModListRequestResponse&>(*a_response).items;
            for (ContentIterator5aa4d0 it = begin(listed); it != end(listed); ++it) {
                AddContent5882b0(&*it);
            }
        }
        const ContentKey5aa4d0 key(a_response->details.unk08.c_str());
        if (const MarketplaceContent* content = FindContent5869a0(key)) {
            const BSPlatform::TextPair id(content->info);
            BNETRequester::instance_32049c0->RequestPreview(kRequestKindDE, &id, content->unk30.c_str(), content->unk40.c_str(), 0);
        }
        return true;
    }
    return false;
}
