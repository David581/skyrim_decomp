// Source exposure: mixed (the pinned image listing; skyrim/interface/CreationsRequest.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, using this project's CreationsRequest.h.
// 0x15cebc0 CreationsEventListener_15cebc0::OnContentChanged
// CI hash: 0x15cebc0 ?OnContentChanged@CreationsEventListener_15cebc0@@SAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@3@@Z
// Adapted bodies: none.
// content: GUESS(low)
#include "CreationsRequest_15cebc0.h"

// Asks again for the request with the number 2 after an event that makes it stale: always for one kind, for the other only when
// the content has a certain mark.
void CreationsEventListener_15cebc0::OnContentChanged(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_event,
    std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
    MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result)
{
    if (a_result != MarketplaceEvent::kResult_Success) {
        return;
    }
    const CreationInfo* const content = a_details[0].content;
    if (!content) {
        return;
    }
    if (a_event == MarketplaceEvent::kEvent_36) {
        AskAgain(CreationsRequest::FindById(kId_2));
    } else if (a_event == MarketplaceEvent::kEvent_2 && content->unkD9) {
        AskAgain(CreationsRequest::FindById(kId_2));
    }
}
