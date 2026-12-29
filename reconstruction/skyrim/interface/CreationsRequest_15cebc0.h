// Source exposure: mixed (the pinned image listing; skyrim/interface/CreationsRequest.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, using this project's CreationsRequest.h.
// CreationsEventListener_15cebc0, AskAgain, OnContentChanged, kId_2, a_request, a_event, a_details, a_result: GUESS(low)
// CreationsRequest, CreationInfo, unkD9, content, FindById, AskForContent, event, id, isComplete, name, MarketplaceEvent, MarketplaceEventDetail: from skyrim/interface/CreationsRequest.h and CreationInfo.h, labelled there
#pragma once

#include "CreationsRequest.h"

// A callback of the online store that the merged CreationsRequest.h does not declare. Its owner is not known.
class CreationsEventListener_15cebc0
{
public:
    // guess: the number of the request that this event makes stale; the merged header lists two other numbers.
    static constexpr std::int32_t kId_2 = 2;

    // Takes a request back to unfinished and asks for it again, passing zero, as CreationsRequest::AskAgain6 does.
    // BUG: the request is not checked; when none has the number, this writes through a null pointer.
    static void AskAgain(CreationsRequest* a_request)
    {
        a_request->isComplete = false;
        AskForContent(a_request->id, a_request->name.c_str(), 0, a_request->event);
    }

    static void OnContentChanged(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_event,
        std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
        MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result);  // compared: 0x15cebc0
};
