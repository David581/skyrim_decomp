// Source exposure: mixed (pinned image, RTTI, sibling code, symbol names and community declarations through the included headers).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x121ddc0 Avoider_121ddc0::SetRequest
// CI hash: 0x121ddc0 ?SetRequest@Avoider_121ddc0@@UEAAXAEBV?$BSTSmartPointer@URequest_121ddc0@@@@@Z
// SetRequest, nodes, pos, kActor: GUESS(low); the agent removes one kind of node as it acquires a request
#include "Avoider_121ddc0.h"

// Keep the incoming request and discard nodes of the selected kind, releasing an emptied list.
void Avoider_121ddc0::SetRequest(const BSTSmartPointer<Request_121ddc0>& a_request)
{
    constexpr std::uint32_t kActor = 2;
    request = a_request;
    auto* nodes = a_request->avoidNodes.get();
    if (nodes) {
        auto pos = nodes->Begin();
        while (pos != nodes->End()) {
            if ((*pos).kind == kActor) {
                pos = nodes->Remove(pos);
            } else {
                ++pos;
            }
        }
        if (!nodes->QSize()) {
            a_request->avoidNodes.reset();
        }
    }
}
